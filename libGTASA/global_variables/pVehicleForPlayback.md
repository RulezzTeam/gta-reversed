# Global `pVehicleForPlayback`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa974e0` |
| **Type** | `CVehicle *[16]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 128 bytes |

## Comments

**EOL Comment:** record.h:105

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pVehicleForPlayback
// Address:  0xa974e0
// Type:     CVehicle *[16]
// Size:     128 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  record.h:105


CVehicle *[16] pVehicleForPlayback;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 27 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d528` | — | — | DATA | No |
| `0x4ebf98` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | READ | No |
| `0x4ebeb0` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | READ | No |
| `0x4ebecc` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | READ | No |
| `0x4ebee0` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | READ | No |
| `0x4ebef4` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | READ | No |
| `0x4ebefc` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | READ | No |
| `0x4ebf58` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | READ | No |
| `0x4ebf60` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | READ | No |
| `0x4eb208` | CVehicleRecording::StopPlaybackWithIndex | CVehicleRecording | DATA | No |
| `0x4eb218` | CVehicleRecording::StopPlaybackWithIndex | CVehicleRecording | DATA | No |
| `0x4eb240` | CVehicleRecording::StopPlaybackWithIndex | CVehicleRecording | DATA | No |
| `0x4eb2d8` | CVehicleRecording::IsPlaybackGoingOnForCar | CVehicleRecording | READ | No |
| `0x4eb444` | CVehicleRecording::SetPlaybackSpeed | CVehicleRecording | READ | No |
| `0x4eb678` | CVehicleRecording::UnpausePlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4eb624` | CVehicleRecording::PausePlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4eb6d8` | CVehicleRecording::ChangeCarPlaybackToUseAI | CVehicleRecording | READ | No |
| `0x4eb81c` | CVehicleRecording::SkipToEndAndStopPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4ebab8` | CVehicleRecording::SkipToEndAndStopPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4ea8b4` | CVehicleRecording::InitAtStartOfGame | CVehicleRecording | PARAM | No |
| `0x4ea920` | CVehicleRecording::Init | CVehicleRecording | PARAM | No |
| `0x4eaea0` | CVehicleRecording::StopPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4eb0b4` | CVehicleRecording::StopPlaybackRecordedCar | CVehicleRecording | WRITE | No |
| `0x4ec3cc` | CVehicleRecording::SkipForwardInRecording | CVehicleRecording | READ | No |
| `0x4ec4d0` | CVehicleRecording::SkipForwardInRecording | CVehicleRecording | DATA | No |
| `0x4ec4e0` | CVehicleRecording::SkipForwardInRecording | CVehicleRecording | DATA | No |
