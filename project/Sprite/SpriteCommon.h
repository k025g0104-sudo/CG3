#pragma once
#include "System/DirectXCommon.h"
#include <d3d12.h>
#include <wrl.h>

class SpriteCommon
{
public:
	void Intialize(DirectXCommon* dxCommon);

	void CommonDraw();

	DirectXCommon* GetDxCommon() const { return dxCommon_; }

private:
	void makeRootSignature();
	void makePipelineState();

private:
	DirectXCommon* dxCommon_ = nullptr;
	Microsoft::WRL::ComPtr<ID3D12RootSignature> rootSignature_;
	Microsoft::WRL::ComPtr<ID3D12PipelineState> graphicsPipelineState_;
};