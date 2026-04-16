# Function: `ProcessLoadingChannel`

> **Qualified Name:** `CStreaming::ProcessLoadingChannel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x494338` |
| **Signature** | `bool ProcessLoadingChannel(int32 ch)` |
| **Return Type** | `bool` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 196 |
| **Body Range** | `0x494338` .. `0x494647` |

## Function Metadata

**Comment:**

streaming.cpp:2139
DWARF DIE: 487222
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x494338
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: bool ProcessLoadingChannel(int32 ch)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CdStreamGetStatus @ 0x32ad40 | (global)
 * CALLEE: FinishLoadingLargeFile @ 0x495948 | CStreaming
 * CALLEE: RetryLoadFile @ 0x494220 | CStreaming
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * CALLEE: RequestModel @ 0x4949e0 | CStreaming
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CountMembers @ 0x31e160 | CLoadedCarGroup
 * CALLEE: RemoveLoadedVehicle @ 0x495b10 | CStreaming
 * CALLEE: RemoveLeastUsedModel @ 0x497c70 | CStreaming
 * CALLEE: DeleteRwObjectsBehindCamera @ 0x4984f0 | CStreaming
 * CALLEE: emu_ArraysShareResource @ 0x3282f0 | (global)
 * CALLEE: ConvertBufferToObject @ 0x495114 | CStreaming
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: StreamChannel * | StreamChannel
 * TYPE: Status * | Status
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: uint | uint
 */

/* streaming.cpp:2139
   DWARF DIE: 487222
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CStreaming::ProcessLoadingChannel(int32 ch)

{
  int32 iVar1;
  uint32 uVar2;
  byte bVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  Int32 IVar8;
  int32 in_w2;
  long lVar9;
  Status *pSVar10;
  StreamChannel *pSVar11;
  
                    /* Unresolved local var: int32 status@[???]
                       Unresolved local var: int32 index@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: int32 size@[???]
                       Unresolved local var: int32 txd@[???] */
  iVar6 = CdStreamGetStatus(ch);
  iVar1 = ms_channelError;
  bVar5 = false;
  if ((iVar6 != 0xff) && (iVar6 != 0xfa)) {
    if (iVar6 == 0) {
      pSVar11 = ms_channel + ch;
      pSVar10 = &ms_channel[ch].status;
      if (*pSVar10 == STATUS_LOADING_LARGEFILE) {
        iVar1 = pSVar11->currentLoading[0];
        *pSVar10 = STATUS_IDLE;
        FinishLoadingLargeFile
                  (ms_pStreamingBuffer[ch] + (long)ms_channel[ch].bufferOffset[0] * 0x800,iVar1);
        pSVar11->currentLoading[0] = -1;
      }
      else {
        *pSVar10 = STATUS_IDLE;
        lVar4 = 0;
LAB_00494478:
        do {
          lVar9 = lVar4;
          iVar1 = ms_channel[ch].currentLoading[lVar9];
          if (iVar1 != -1) {
            uVar2 = ms_aInfoForModel[iVar1].m_cdSize;
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline uint8 IsFlagSet(CStreamingInfo * this, int32 flag) */
            if ((((19999 < iVar1) ||
                 (uVar7 = (*CModelInfo::ms_modelInfoPtrs[iVar1]->_vptr_CBaseModelInfo[5])(),
                 (uVar7 & 0xff) != 6)) ||
                (IVar8 = CLoadedCarGroup::CountMembers(&ms_vehiclesLoaded),
                IVar8 < desiredNumVehiclesLoaded)) ||
               ((bVar5 = RemoveLoadedVehicle(), bVar5 ||
                ((ms_aInfoForModel[iVar1].m_flags & 6) != 0)))) {
              if (0xff < iVar1 - 0x62a7U) {
                do {
                    /* Begin: inline void MakeSpaceFor(int32 bytes)
                       Unresolved local var: bool deleted@[???] */
                  if ((uint)ms_memoryUsed < ms_memoryAvailable + uVar2 * -0x800) goto LAB_0049455c;
                  bVar5 = RemoveLeastUsedModel(0x20);
                } while (bVar5);
                DeleteRwObjectsBehindCamera(ms_memoryAvailable + uVar2 * -0x800);
              }
LAB_0049455c:
              emu_ArraysShareResource('\x01');
              ConvertBufferToObject
                        (ms_pStreamingBuffer[ch] + (long)ms_channel[ch].bufferOffset[lVar9] * 0x800,
                         iVar1,in_w2);
              emu_ArraysShareResource('\0');
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
              if (ms_aInfoForModel[iVar1].m_status == '\x04') {
                *pSVar10 = STATUS_LOADING_LARGEFILE;
                ms_channel[ch].bufferOffset[0] = ms_channel[ch].bufferOffset[lVar9];
                pSVar11->currentLoading[0] = iVar1;
                lVar4 = 1;
                if (lVar9 == 0) goto LAB_00494478;
              }
              ms_channel[ch].currentLoading[lVar9] = -1;
            }
            else {
              RemoveModel(iVar1);
                    /* Begin: inline uint8 IsFlagSet(CStreamingInfo * this, int32 flag) */
              bVar3 = ms_aInfoForModel[iVar1].m_flags;
              if ((bVar3 & 6) != 0) {
                RequestModel(iVar1,(uint)bVar3);
              }
            }
          }
          lVar4 = lVar9 + 1;
        } while (lVar9 + 1 != 0x10);
      }
      if ((ms_bLoadingBigModel != false) && (*pSVar10 != STATUS_LOADING_LARGEFILE)) {
        ms_bLoadingBigModel = false;
        ms_channel[1].currentLoading[0xc] = -1;
        ms_channel[1].currentLoading[0xd] = -1;
        ms_channel[1].currentLoading[0xe] = -1;
        ms_channel[1].currentLoading[0xf] = -1;
        ms_channel[1].currentLoading[8] = -1;
        ms_channel[1].currentLoading[9] = -1;
        ms_channel[1].currentLoading[10] = -1;
        ms_channel[1].currentLoading[0xb] = -1;
        ms_channel[1].currentLoading[4] = -1;
        ms_channel[1].currentLoading[5] = -1;
        ms_channel[1].currentLoading[6] = -1;
        ms_channel[1].currentLoading[7] = -1;
        ms_channel[1].currentLoading[0] = -1;
        ms_channel[1].currentLoading[1] = -1;
        ms_channel[1].currentLoading[2] = -1;
        ms_channel[1].currentLoading[3] = -1;
      }
    }
    else {
      ms_channel[ch].status = STATUS_ERROR;
      ms_channel[ch].error = iVar6;
      if (iVar1 != -1) {
        return false;
      }
      ms_channelError = ch;
      RetryLoadFile(ch);
    }
    bVar5 = true;
  }
  return bVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49435c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ad40, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x49435c` | **INDIRECT** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x49435c` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x49435c` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x49435c` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x49435c` | **INDIRECT** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x49435c` | **INDIRECT** | `(ram, 0xa72b38, 8)` | `(ram, 0xa72b38, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x49435c` | **INDIRECT** | `(ram, 0xa72b40, 8)` | `(ram, 0xa72b40, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x49435c` | **INDIRECT** | `(ram, 0xa72b48, 8)` | `(ram, 0xa72b48, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x49435c` | **INDIRECT** | `(ram, 0xa72b50, 8)` | `(ram, 0xa72b50, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x49435c` | **INDIRECT** | `(ram, 0xa72b58, 8)` | `(ram, 0xa72b58, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x49435c` | **INDIRECT** | `(ram, 0xa72b60, 8)` | `(ram, 0xa72b60, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x49435c` | **INDIRECT** | `(ram, 0xa72b68, 8)` | `(ram, 0xa72b68, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x49435c` | **INDIRECT** | `(ram, 0xa72b70, 8)` | `(ram, 0xa72b70, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x49435c` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x49435c` | **COPY** | `(unique, 0x100002f1, 4)` | `(ram, 0xa72a98, 4)` | Direct copy/assignment of a value |
| 16 | `0x494364` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Integer inequality comparison (!=) |
| 17 | `0x494368` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x49436c` | **CBRANCH** | `` | `(ram, 0x494628, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x494370` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xfa, 4)` | Integer inequality comparison (!=) |
| 20 | `0x494374` | **CBRANCH** | `` | `(ram, 0x494628, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x494378` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 22 | `0x494378` | **CBRANCH** | `` | `(ram, 0x4943d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 23 | `0x494388` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x494388` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x494388` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x494388` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x494388` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x494388` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x49438c` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(const, 0x0, 8), (const, 0xa72aa0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x49438c` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100000f1, 8), (unique, 0x100002d1, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x49438c` | **INT_SEXT** | `(unique, 0x100002d1, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x49438c` | **INT_SEXT** | `(unique, 0x100002d9, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x494394` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 34 | `0x494394` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(const, 0x0, 8), (const, 0xa72aa0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x494394` | **PTRADD** | `(unique, 0x10000201, 8)` | `(unique, 0x10000131, 8), (unique, 0x100002d9, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x494394` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x10000201, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x494398` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 38 | `0x4943a0` | **CBRANCH** | `` | `(ram, 0x494410, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4943a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000299, 8)` | Load value from memory address |
| 40 | `0x4943a4` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4943a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x4943a8` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4943a8` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4943a8` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4943a8` | **INDIRECT** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4943a8` | **INDIRECT** | `(ram, 0xa72b38, 8)` | `(ram, 0xa72b38, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4943a8` | **INDIRECT** | `(ram, 0xa72b40, 8)` | `(ram, 0xa72b40, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4943a8` | **INDIRECT** | `(ram, 0xa72b48, 8)` | `(ram, 0xa72b48, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4943a8` | **INDIRECT** | `(ram, 0xa72b50, 8)` | `(ram, 0xa72b50, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4943a8` | **INDIRECT** | `(ram, 0xa72b58, 8)` | `(ram, 0xa72b58, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4943a8` | **INDIRECT** | `(ram, 0xa72b60, 8)` | `(ram, 0xa72b60, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4943a8` | **INDIRECT** | `(ram, 0xa72b68, 8)` | `(ram, 0xa72b68, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4943a8` | **INDIRECT** | `(ram, 0xa72b70, 8)` | `(ram, 0xa72b70, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4943a8` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4943bc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x4943bc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x4943bc` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(const, 0x0, 8), (const, 0xa72aa0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4943bc` | **PTRADD** | `(unique, 0x10000211, 8)` | `(unique, 0x10000101, 8), (register, 0x40c0, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4943bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000211, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4943c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 61 | `0x4943c0` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(const, 0x0, 8), (const, 0xa72bd8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4943c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000161, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4943c4` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x800, 8)` | Integer multiplication |
| 64 | `0x4943c4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x4943c8` | **CALL** | `` | `(ram, 0x495948, 8), (unique, 0x24100, 8), (unique, 0x48f00, 4)` | Direct function call |
| 66 | `0x4943c8` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4943c8` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4943c8` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4943c8` | **INDIRECT** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4943c8` | **INDIRECT** | `(ram, 0xa72b38, 8)` | `(ram, 0xa72b38, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4943c8` | **INDIRECT** | `(ram, 0xa72b40, 8)` | `(ram, 0xa72b40, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4943c8` | **INDIRECT** | `(ram, 0xa72b48, 8)` | `(ram, 0xa72b48, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4943c8` | **INDIRECT** | `(ram, 0xa72b50, 8)` | `(ram, 0xa72b50, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4943c8` | **INDIRECT** | `(ram, 0xa72b58, 8)` | `(ram, 0xa72b58, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4943c8` | **INDIRECT** | `(ram, 0xa72b60, 8)` | `(ram, 0xa72b60, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4943c8` | **INDIRECT** | `(ram, 0xa72b68, 8)` | `(ram, 0xa72b68, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4943c8` | **INDIRECT** | `(ram, 0xa72b70, 8)` | `(ram, 0xa72b70, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4943c8` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4943d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a1, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 80 | `0x4943d0` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4943d0` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4943d0` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4943d0` | **INDIRECT** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4943d0` | **INDIRECT** | `(ram, 0xa72b38, 8)` | `(ram, 0xa72b38, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4943d0` | **INDIRECT** | `(ram, 0xa72b40, 8)` | `(ram, 0xa72b40, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4943d0` | **INDIRECT** | `(ram, 0xa72b48, 8)` | `(ram, 0xa72b48, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4943d0` | **INDIRECT** | `(ram, 0xa72b50, 8)` | `(ram, 0xa72b50, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4943d0` | **INDIRECT** | `(ram, 0xa72b58, 8)` | `(ram, 0xa72b58, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4943d0` | **INDIRECT** | `(ram, 0xa72b60, 8)` | `(ram, 0xa72b60, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4943d0` | **INDIRECT** | `(ram, 0xa72b68, 8)` | `(ram, 0xa72b68, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4943d0` | **INDIRECT** | `(ram, 0xa72b70, 8)` | `(ram, 0xa72b70, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4943d0` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4943d0` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4943d4` | **BRANCH** | `` | `(ram, 0x4945ec, 1)` | Unconditional jump to target address |
| 95 | `0x4943ec` | **INT_SEXT** | `(unique, 0x100002e1, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 96 | `0x4943ec` | **INT_SEXT** | `(unique, 0x100002e9, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 97 | `0x4943f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 98 | `0x4943f8` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4943f8` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4943f8` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4943f8` | **INDIRECT** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4943f8` | **INDIRECT** | `(ram, 0xa72b38, 8)` | `(ram, 0xa72b38, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4943f8` | **INDIRECT** | `(ram, 0xa72b40, 8)` | `(ram, 0xa72b40, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4943f8` | **INDIRECT** | `(ram, 0xa72b48, 8)` | `(ram, 0xa72b48, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4943f8` | **INDIRECT** | `(ram, 0xa72b50, 8)` | `(ram, 0xa72b50, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4943f8` | **INDIRECT** | `(ram, 0xa72b58, 8)` | `(ram, 0xa72b58, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4943f8` | **INDIRECT** | `(ram, 0xa72b60, 8)` | `(ram, 0xa72b60, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4943f8` | **INDIRECT** | `(ram, 0xa72b68, 8)` | `(ram, 0xa72b68, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4943f8` | **INDIRECT** | `(ram, 0xa72b70, 8)` | `(ram, 0xa72b70, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4943f8` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4943f8` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(const, 0x0, 8), (const, 0xa72aa0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4943f8` | **PTRADD** | `(unique, 0x10000221, 8)` | `(unique, 0x10000141, 8), (unique, 0x100002e1, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x4943f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000221, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4943fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 115 | `0x4943fc` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4943fc` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4943fc` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4943fc` | **INDIRECT** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4943fc` | **INDIRECT** | `(ram, 0xa72b38, 8)` | `(ram, 0xa72b38, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4943fc` | **INDIRECT** | `(ram, 0xa72b40, 8)` | `(ram, 0xa72b40, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4943fc` | **INDIRECT** | `(ram, 0xa72b48, 8)` | `(ram, 0xa72b48, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4943fc` | **INDIRECT** | `(ram, 0xa72b50, 8)` | `(ram, 0xa72b50, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4943fc` | **INDIRECT** | `(ram, 0xa72b58, 8)` | `(ram, 0xa72b58, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4943fc` | **INDIRECT** | `(ram, 0xa72b60, 8)` | `(ram, 0xa72b60, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4943fc` | **INDIRECT** | `(ram, 0xa72b68, 8)` | `(ram, 0xa72b68, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4943fc` | **INDIRECT** | `(ram, 0xa72b70, 8)` | `(ram, 0xa72b70, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4943fc` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4943fc` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(const, 0x0, 8), (const, 0xa72aa0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4943fc` | **PTRADD** | `(unique, 0x10000231, 8)` | `(unique, 0x10000151, 8), (unique, 0x100002e9, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x4943fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000231, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x494400` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100002f1, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 132 | `0x494404` | **CBRANCH** | `` | `(ram, 0x494444, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x494414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 4)` | Store value to memory address |
| 134 | `0x494414` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x494414` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x494414` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x494414` | **INDIRECT** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x494414` | **INDIRECT** | `(ram, 0xa72b38, 8)` | `(ram, 0xa72b38, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x494414` | **INDIRECT** | `(ram, 0xa72b40, 8)` | `(ram, 0xa72b40, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x494414` | **INDIRECT** | `(ram, 0xa72b48, 8)` | `(ram, 0xa72b48, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x494414` | **INDIRECT** | `(ram, 0xa72b50, 8)` | `(ram, 0xa72b50, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x494414` | **INDIRECT** | `(ram, 0xa72b58, 8)` | `(ram, 0xa72b58, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x494414` | **INDIRECT** | `(ram, 0xa72b60, 8)` | `(ram, 0xa72b60, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x494414` | **INDIRECT** | `(ram, 0xa72b68, 8)` | `(ram, 0xa72b68, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x494414` | **INDIRECT** | `(ram, 0xa72b70, 8)` | `(ram, 0xa72b70, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x494414` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x494428` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(const, 0x0, 8), (const, 0xa72aa0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x494428` | **PTRADD** | `(unique, 0x10000241, 8)` | `(unique, 0x10000111, 8), (register, 0x40c0, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x494428` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000241, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x49443c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 151 | `0x494440` | **BRANCH** | `` | `(ram, 0x494478, 1)` | Unconditional jump to target address |
| 152 | `0x494440` | **COPY** | `(unique, 0x100002f5, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 153 | `0x49444c` | **CALL** | `` | `(ram, 0x494220, 8), (register, 0x4000, 4)` | Direct function call |
| 154 | `0x49444c` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x49444c` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x49444c` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x49444c` | **INDIRECT** | `(ram, 0xa72a98, 4)` | `(unique, 0x10000315, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x49444c` | **INDIRECT** | `(ram, 0xa72b38, 8)` | `(ram, 0xa72b38, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x49444c` | **INDIRECT** | `(ram, 0xa72b40, 8)` | `(ram, 0xa72b40, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x49444c` | **INDIRECT** | `(ram, 0xa72b48, 8)` | `(ram, 0xa72b48, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x49444c` | **INDIRECT** | `(ram, 0xa72b50, 8)` | `(ram, 0xa72b50, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x49444c` | **INDIRECT** | `(ram, 0xa72b58, 8)` | `(ram, 0xa72b58, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x49444c` | **INDIRECT** | `(ram, 0xa72b60, 8)` | `(ram, 0xa72b60, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x49444c` | **INDIRECT** | `(ram, 0xa72b68, 8)` | `(ram, 0xa72b68, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x49444c` | **INDIRECT** | `(ram, 0xa72b70, 8)` | `(ram, 0xa72b70, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x49444c` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x49444c` | **COPY** | `(unique, 0x10000315, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 168 | `0x494450` | **BRANCH** | `` | `(ram, 0x494624, 1)` | Unconditional jump to target address |
| 169 | `0x49445c` | **CALL** | `` | `(ram, 0x491ff0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 170 | `0x49445c` | **INDIRECT** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x49445c` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x49445c` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x49445c` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x49445c` | **INDIRECT** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x49445c` | **INDIRECT** | `(ram, 0xa72b38, 8)` | `(ram, 0xa72b38, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x49445c` | **INDIRECT** | `(ram, 0xa72b40, 8)` | `(ram, 0xa72b40, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x49445c` | **INDIRECT** | `(ram, 0xa72b48, 8)` | `(ram, 0xa72b48, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x49445c` | **INDIRECT** | `(ram, 0xa72b50, 8)` | `(ram, 0xa72b50, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x49445c` | **INDIRECT** | `(ram, 0xa72b58, 8)` | `(ram, 0xa72b58, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x49445c` | **INDIRECT** | `(ram, 0xa72b60, 8)` | `(ram, 0xa72b60, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x49445c` | **INDIRECT** | `(ram, 0xa72b68, 8)` | `(ram, 0xa72b68, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x49445c` | **INDIRECT** | `(ram, 0xa72b70, 8)` | `(ram, 0xa72b70, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x49445c` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x494460` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 185 | `0x494464` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 186 | `0x494464` | **INT_AND** | `(unique, 0x100000ad, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Bitwise AND |
| 187 | `0x494468` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100000ad, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 188 | `0x494468` | **CBRANCH** | `` | `(ram, 0x4945e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 189 | `0x494470` | **CALL** | `` | `(ram, 0x4949e0, 8), (unique, 0x48f00, 4), (register, 0x4008, 4)` | Direct function call |
| 190 | `0x494470` | **INDIRECT** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x494470` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x494470` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x494470` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x494470` | **INDIRECT** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x494470` | **INDIRECT** | `(ram, 0xa72b38, 8)` | `(ram, 0xa72b38, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x494470` | **INDIRECT** | `(ram, 0xa72b40, 8)` | `(ram, 0xa72b40, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x494470` | **INDIRECT** | `(ram, 0xa72b48, 8)` | `(ram, 0xa72b48, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x494470` | **INDIRECT** | `(ram, 0xa72b50, 8)` | `(ram, 0xa72b50, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x494470` | **INDIRECT** | `(ram, 0xa72b58, 8)` | `(ram, 0xa72b58, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x494470` | **INDIRECT** | `(ram, 0xa72b60, 8)` | `(ram, 0xa72b60, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x494470` | **INDIRECT** | `(ram, 0xa72b68, 8)` | `(ram, 0xa72b68, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x494470` | **INDIRECT** | `(ram, 0xa72b70, 8)` | `(ram, 0xa72b70, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x494470` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x494474` | **BRANCH** | `` | `(ram, 0x4945e0, 1)` | Unconditional jump to target address |
| 205 | `0x494478` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x494478` | **MULTIEQUAL** | `(unique, 0x1000030d, 8)` | `(unique, 0x100002f5, 8), (unique, 0x100002fd, 8), (unique, 0x10000305...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x494478` | **MULTIEQUAL** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x494478` | **MULTIEQUAL** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x494478` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x494478` | **MULTIEQUAL** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (ram, 0xa72a98, 4), (ram, 0xa72a98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x494478` | **MULTIEQUAL** | `(ram, 0xa72b38, 8)` | `(ram, 0xa72b38, 8), (ram, 0xa72b38, 8), (ram, 0xa72b38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x494478` | **MULTIEQUAL** | `(ram, 0xa72b40, 8)` | `(ram, 0xa72b40, 8), (ram, 0xa72b40, 8), (ram, 0xa72b40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x494478` | **MULTIEQUAL** | `(ram, 0xa72b48, 8)` | `(ram, 0xa72b48, 8), (ram, 0xa72b48, 8), (ram, 0xa72b48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x494478` | **MULTIEQUAL** | `(ram, 0xa72b50, 8)` | `(ram, 0xa72b50, 8), (ram, 0xa72b50, 8), (ram, 0xa72b50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x494478` | **MULTIEQUAL** | `(ram, 0xa72b58, 8)` | `(ram, 0xa72b58, 8), (ram, 0xa72b58, 8), (ram, 0xa72b58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x494478` | **MULTIEQUAL** | `(ram, 0xa72b60, 8)` | `(ram, 0xa72b60, 8), (ram, 0xa72b60, 8), (ram, 0xa72b60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x494478` | **MULTIEQUAL** | `(ram, 0xa72b68, 8)` | `(ram, 0xa72b68, 8), (ram, 0xa72b68, 8), (ram, 0xa72b68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x494478` | **MULTIEQUAL** | `(ram, 0xa72b70, 8)` | `(ram, 0xa72b70, 8), (ram, 0xa72b70, 8), (ram, 0xa72b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x494478` | **MULTIEQUAL** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x494478` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x1000030d, 8)` | Direct copy/assignment of a value |
| 221 | `0x49447c` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(const, 0x0, 8), (const, 0xa72aa0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x494480` | **PTRADD** | `(unique, 0x100001b9, 8)` | `(unique, 0x100000f9, 8), (register, 0x40c0, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x494480` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x494480` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001c1, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x494484` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 226 | `0x494488` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 227 | `0x49448c` | **CBRANCH** | `` | `(ram, 0x4945e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 228 | `0x494498` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 229 | `0x494498` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 230 | `0x494498` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 231 | `0x494498` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 232 | `0x4944a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 233 | `0x4944a4` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x4944a4` | **PTRADD** | `(unique, 0x10000251, 8)` | `(unique, 0x100000c9, 8), (register, 0x40d0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x4944a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000251, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4944b0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x4e1f, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 237 | `0x4944b0` | **CBRANCH** | `` | `(ram, 0x49451c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 238 | `0x4944bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 239 | `0x4944bc` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x4944bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000171, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x4944c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b1, 8)` | Load value from memory address |
| 242 | `0x4944c0` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x4944c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 244 | `0x4944c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x4944c8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 246 | `0x4944c8` | **INDIRECT** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4944c8` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4944c8` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4944c8` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4944c8` | **INDIRECT** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4944c8` | **INDIRECT** | `(ram, 0xa72b38, 8)` | `(ram, 0xa72b38, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4944c8` | **INDIRECT** | `(ram, 0xa72b40, 8)` | `(ram, 0xa72b40, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4944c8` | **INDIRECT** | `(ram, 0xa72b48, 8)` | `(ram, 0xa72b48, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4944c8` | **INDIRECT** | `(ram, 0xa72b50, 8)` | `(ram, 0xa72b50, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4944c8` | **INDIRECT** | `(ram, 0xa72b58, 8)` | `(ram, 0xa72b58, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4944c8` | **INDIRECT** | `(ram, 0xa72b60, 8)` | `(ram, 0xa72b60, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4944c8` | **INDIRECT** | `(ram, 0xa72b68, 8)` | `(ram, 0xa72b68, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4944c8` | **INDIRECT** | `(ram, 0xa72b70, 8)` | `(ram, 0xa72b70, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4944c8` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4944cc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 261 | `0x4944d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 262 | `0x4944d4` | **CBRANCH** | `` | `(ram, 0x49451c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 263 | `0x4944e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e160, 8), (unique, 0x100000e9, 8)` | Direct function call |
| 264 | `0x4944e0` | **INDIRECT** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4944e0` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4944e0` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4944e0` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4944e0` | **INDIRECT** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4944e0` | **INDIRECT** | `(ram, 0xa72b38, 8)` | `(ram, 0xa72b38, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4944e0` | **INDIRECT** | `(ram, 0xa72b40, 8)` | `(ram, 0xa72b40, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4944e0` | **INDIRECT** | `(ram, 0xa72b48, 8)` | `(ram, 0xa72b48, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4944e0` | **INDIRECT** | `(ram, 0xa72b50, 8)` | `(ram, 0xa72b50, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4944e0` | **INDIRECT** | `(ram, 0xa72b58, 8)` | `(ram, 0xa72b58, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4944e0` | **INDIRECT** | `(ram, 0xa72b60, 8)` | `(ram, 0xa72b60, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4944e0` | **INDIRECT** | `(ram, 0xa72b68, 8)` | `(ram, 0xa72b68, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4944e0` | **INDIRECT** | `(ram, 0xa72b70, 8)` | `(ram, 0xa72b70, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4944e0` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4944e0` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0xa729e2, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x4944f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (ram, 0x95ebdc, 4)` | Signed integer less-than (<) |
| 280 | `0x4944f4` | **CBRANCH** | `` | `(ram, 0x49451c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 281 | `0x4944f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x495b10, 8)` | Direct function call |
| 282 | `0x4944f8` | **INDIRECT** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4944f8` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4944f8` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4944f8` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4944f8` | **INDIRECT** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4944f8` | **INDIRECT** | `(ram, 0xa72b38, 8)` | `(ram, 0xa72b38, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4944f8` | **INDIRECT** | `(ram, 0xa72b40, 8)` | `(ram, 0xa72b40, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4944f8` | **INDIRECT** | `(ram, 0xa72b48, 8)` | `(ram, 0xa72b48, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4944f8` | **INDIRECT** | `(ram, 0xa72b50, 8)` | `(ram, 0xa72b50, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4944f8` | **INDIRECT** | `(ram, 0xa72b58, 8)` | `(ram, 0xa72b58, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4944f8` | **INDIRECT** | `(ram, 0xa72b60, 8)` | `(ram, 0xa72b60, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4944f8` | **INDIRECT** | `(ram, 0xa72b68, 8)` | `(ram, 0xa72b68, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4944f8` | **INDIRECT** | `(ram, 0xa72b70, 8)` | `(ram, 0xa72b70, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4944f8` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4944fc` | **CBRANCH** | `` | `(ram, 0x49451c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 297 | `0x494510` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 298 | `0x494510` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x494510` | **PTRADD** | `(unique, 0x10000261, 8)` | `(unique, 0x100000b9, 8), (register, 0x40d0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x494510` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x10000261, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x494514` | **INT_AND** | `(unique, 0x100000ae, 1)` | `(unique, 0x49f00, 1), (const, 0x6, 1)` | Bitwise AND |
| 302 | `0x494518` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100000ae, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 303 | `0x494518` | **CBRANCH** | `` | `(ram, 0x494454, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 304 | `0x49451c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x49451c` | **MULTIEQUAL** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x49451c` | **MULTIEQUAL** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x49451c` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x49451c` | **MULTIEQUAL** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (ram, 0xa72a98, 4), (ram, 0xa72a98, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x49451c` | **MULTIEQUAL** | `(ram, 0xa72b38, 8)` | `(ram, 0xa72b38, 8), (ram, 0xa72b38, 8), (ram, 0xa72b38, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x49451c` | **MULTIEQUAL** | `(ram, 0xa72b40, 8)` | `(ram, 0xa72b40, 8), (ram, 0xa72b40, 8), (ram, 0xa72b40, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x49451c` | **MULTIEQUAL** | `(ram, 0xa72b48, 8)` | `(ram, 0xa72b48, 8), (ram, 0xa72b48, 8), (ram, 0xa72b48, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x49451c` | **MULTIEQUAL** | `(ram, 0xa72b50, 8)` | `(ram, 0xa72b50, 8), (ram, 0xa72b50, 8), (ram, 0xa72b50, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x49451c` | **MULTIEQUAL** | `(ram, 0xa72b58, 8)` | `(ram, 0xa72b58, 8), (ram, 0xa72b58, 8), (ram, 0xa72b58, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x49451c` | **MULTIEQUAL** | `(ram, 0xa72b60, 8)` | `(ram, 0xa72b60, 8), (ram, 0xa72b60, 8), (ram, 0xa72b60, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x49451c` | **MULTIEQUAL** | `(ram, 0xa72b68, 8)` | `(ram, 0xa72b68, 8), (ram, 0xa72b68, 8), (ram, 0xa72b68, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x49451c` | **MULTIEQUAL** | `(ram, 0xa72b70, 8)` | `(ram, 0xa72b70, 8), (ram, 0xa72b70, 8), (ram, 0xa72b70, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x49451c` | **MULTIEQUAL** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x494520` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x62a7, 4)` | Integer subtraction |
| 319 | `0x494524` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xff, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 320 | `0x494528` | **CBRANCH** | `` | `(ram, 0x49455c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 321 | `0x494530` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x494530` | **MULTIEQUAL** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x494530` | **MULTIEQUAL** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x494530` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x494530` | **MULTIEQUAL** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (ram, 0xa72a98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x494530` | **MULTIEQUAL** | `(ram, 0xa72b38, 8)` | `(ram, 0xa72b38, 8), (ram, 0xa72b38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x494530` | **MULTIEQUAL** | `(ram, 0xa72b40, 8)` | `(ram, 0xa72b40, 8), (ram, 0xa72b40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x494530` | **MULTIEQUAL** | `(ram, 0xa72b48, 8)` | `(ram, 0xa72b48, 8), (ram, 0xa72b48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x494530` | **MULTIEQUAL** | `(ram, 0xa72b50, 8)` | `(ram, 0xa72b50, 8), (ram, 0xa72b50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x494530` | **MULTIEQUAL** | `(ram, 0xa72b58, 8)` | `(ram, 0xa72b58, 8), (ram, 0xa72b58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x494530` | **MULTIEQUAL** | `(ram, 0xa72b60, 8)` | `(ram, 0xa72b60, 8), (ram, 0xa72b60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x494530` | **MULTIEQUAL** | `(ram, 0xa72b68, 8)` | `(ram, 0xa72b68, 8), (ram, 0xa72b68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x494530` | **MULTIEQUAL** | `(ram, 0xa72b70, 8)` | `(ram, 0xa72b70, 8), (ram, 0xa72b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x494530` | **MULTIEQUAL** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (ram, 0xa72be8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x494538` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(ram, 0x95ebd8, 4), (unique, 0x10000095, 4)` | Integer addition |
| 336 | `0x494538` | **INT_MULT** | `(unique, 0x10000095, 4)` | `(unique, 0x48f00, 4), (const, 0xfffff800, 4)` | Integer multiplication |
| 337 | `0x49453c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000319, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 338 | `0x49453c` | **CAST** | `(unique, 0x10000319, 4)` | `(ram, 0xa729dc, 4)` | Type cast without changing bit representation |
| 339 | `0x494540` | **CBRANCH** | `` | `(ram, 0x49455c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 340 | `0x494548` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x497c70, 8), (const, 0x20, 4)` | Direct function call |
| 341 | `0x494548` | **INDIRECT** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x494548` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x494548` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x494548` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x494548` | **INDIRECT** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x494548` | **INDIRECT** | `(ram, 0xa72b38, 8)` | `(ram, 0xa72b38, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x494548` | **INDIRECT** | `(ram, 0xa72b40, 8)` | `(ram, 0xa72b40, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x494548` | **INDIRECT** | `(ram, 0xa72b48, 8)` | `(ram, 0xa72b48, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x494548` | **INDIRECT** | `(ram, 0xa72b50, 8)` | `(ram, 0xa72b50, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x494548` | **INDIRECT** | `(ram, 0xa72b58, 8)` | `(ram, 0xa72b58, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x494548` | **INDIRECT** | `(ram, 0xa72b60, 8)` | `(ram, 0xa72b60, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x494548` | **INDIRECT** | `(ram, 0xa72b68, 8)` | `(ram, 0xa72b68, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x494548` | **INDIRECT** | `(ram, 0xa72b70, 8)` | `(ram, 0xa72b70, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x494548` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x49454c` | **CBRANCH** | `` | `(ram, 0x494530, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 356 | `0x494554` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(ram, 0x95ebd8, 4), (unique, 0x10000099, 4)` | Integer addition |
| 357 | `0x494554` | **INT_MULT** | `(unique, 0x10000099, 4)` | `(unique, 0x48f00, 4), (const, 0xfffff800, 4)` | Integer multiplication |
| 358 | `0x494558` | **CALL** | `` | `(ram, 0x4984f0, 8), (unique, 0x79a00, 4)` | Direct function call |
| 359 | `0x494558` | **INDIRECT** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x494558` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x494558` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x494558` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x494558` | **INDIRECT** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x494558` | **INDIRECT** | `(ram, 0xa72b38, 8)` | `(ram, 0xa72b38, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x494558` | **INDIRECT** | `(ram, 0xa72b40, 8)` | `(ram, 0xa72b40, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x494558` | **INDIRECT** | `(ram, 0xa72b48, 8)` | `(ram, 0xa72b48, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x494558` | **INDIRECT** | `(ram, 0xa72b50, 8)` | `(ram, 0xa72b50, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x494558` | **INDIRECT** | `(ram, 0xa72b58, 8)` | `(ram, 0xa72b58, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x494558` | **INDIRECT** | `(ram, 0xa72b60, 8)` | `(ram, 0xa72b60, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x494558` | **INDIRECT** | `(ram, 0xa72b68, 8)` | `(ram, 0xa72b68, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x494558` | **INDIRECT** | `(ram, 0xa72b70, 8)` | `(ram, 0xa72b70, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x494558` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x49455c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x49455c` | **MULTIEQUAL** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x49455c` | **MULTIEQUAL** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x49455c` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x49455c` | **MULTIEQUAL** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (ram, 0xa72a98, 4), (ram, 0xa72a98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x49455c` | **MULTIEQUAL** | `(ram, 0xa72b38, 8)` | `(ram, 0xa72b38, 8), (ram, 0xa72b38, 8), (ram, 0xa72b38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x49455c` | **MULTIEQUAL** | `(ram, 0xa72b40, 8)` | `(ram, 0xa72b40, 8), (ram, 0xa72b40, 8), (ram, 0xa72b40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x49455c` | **MULTIEQUAL** | `(ram, 0xa72b48, 8)` | `(ram, 0xa72b48, 8), (ram, 0xa72b48, 8), (ram, 0xa72b48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x49455c` | **MULTIEQUAL** | `(ram, 0xa72b50, 8)` | `(ram, 0xa72b50, 8), (ram, 0xa72b50, 8), (ram, 0xa72b50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x49455c` | **MULTIEQUAL** | `(ram, 0xa72b58, 8)` | `(ram, 0xa72b58, 8), (ram, 0xa72b58, 8), (ram, 0xa72b58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x49455c` | **MULTIEQUAL** | `(ram, 0xa72b60, 8)` | `(ram, 0xa72b60, 8), (ram, 0xa72b60, 8), (ram, 0xa72b60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x49455c` | **MULTIEQUAL** | `(ram, 0xa72b68, 8)` | `(ram, 0xa72b68, 8), (ram, 0xa72b68, 8), (ram, 0xa72b68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x49455c` | **MULTIEQUAL** | `(ram, 0xa72b70, 8)` | `(ram, 0xa72b70, 8), (ram, 0xa72b70, 8), (ram, 0xa72b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x49455c` | **MULTIEQUAL** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x494560` | **CALL** | `` | `(ram, 0x3282f0, 8), (const, 0x1, 1)` | Direct function call |
| 388 | `0x494560` | **INDIRECT** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x494560` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x494560` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x494560` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x494560` | **INDIRECT** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x494560` | **INDIRECT** | `(ram, 0xa72b38, 8)` | `(ram, 0xa72b38, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x494560` | **INDIRECT** | `(ram, 0xa72b40, 8)` | `(ram, 0xa72b40, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x494560` | **INDIRECT** | `(ram, 0xa72b48, 8)` | `(ram, 0xa72b48, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x494560` | **INDIRECT** | `(ram, 0xa72b50, 8)` | `(ram, 0xa72b50, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x494560` | **INDIRECT** | `(ram, 0xa72b58, 8)` | `(ram, 0xa72b58, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x494560` | **INDIRECT** | `(ram, 0xa72b60, 8)` | `(ram, 0xa72b60, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x494560` | **INDIRECT** | `(ram, 0xa72b68, 8)` | `(ram, 0xa72b68, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x494560` | **INDIRECT** | `(ram, 0xa72b70, 8)` | `(ram, 0xa72b70, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x494560` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x49457c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 403 | `0x49457c` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(const, 0x0, 8), (const, 0xa72bd8, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x49457c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000169, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x494580` | **LOAD** | `(unique, 0x4cb00, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 406 | `0x494580` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cb00, 4)` | Sign-extend integer to a larger bit-width |
| 407 | `0x494580` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(const, 0x0, 8), (const, 0xa72aa0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x494580` | **PTRADD** | `(unique, 0x10000271, 8)` | `(unique, 0x10000121, 8), (register, 0x40c0, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x494580` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x10000271, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x494580` | **PTRADD** | `(register, 0x40d8, 8)` | `(unique, 0x10000279, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x494584` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x800, 8)` | Integer multiplication |
| 412 | `0x494584` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x494588` | **CALL** | `` | `(ram, 0x495114, 8), (unique, 0x24100, 8), (unique, 0x48f00, 4), (regi...` | Direct function call |
| 414 | `0x494588` | **INDIRECT** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x494588` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x494588` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x494588` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x494588` | **INDIRECT** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x494588` | **INDIRECT** | `(ram, 0xa72b38, 8)` | `(ram, 0xa72b38, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x494588` | **INDIRECT** | `(ram, 0xa72b40, 8)` | `(ram, 0xa72b40, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x494588` | **INDIRECT** | `(ram, 0xa72b48, 8)` | `(ram, 0xa72b48, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x494588` | **INDIRECT** | `(ram, 0xa72b50, 8)` | `(ram, 0xa72b50, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x494588` | **INDIRECT** | `(ram, 0xa72b58, 8)` | `(ram, 0xa72b58, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x494588` | **INDIRECT** | `(ram, 0xa72b60, 8)` | `(ram, 0xa72b60, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x494588` | **INDIRECT** | `(ram, 0xa72b68, 8)` | `(ram, 0xa72b68, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x494588` | **INDIRECT** | `(ram, 0xa72b70, 8)` | `(ram, 0xa72b70, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x494588` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x494590` | **CALL** | `` | `(ram, 0x3282f0, 8), (const, 0x0, 1)` | Direct function call |
| 429 | `0x494590` | **INDIRECT** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x494590` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x494590` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x494590` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x494590` | **INDIRECT** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x494590` | **INDIRECT** | `(ram, 0xa72b38, 8)` | `(ram, 0xa72b38, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x494590` | **INDIRECT** | `(ram, 0xa72b40, 8)` | `(ram, 0xa72b40, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x494590` | **INDIRECT** | `(ram, 0xa72b48, 8)` | `(ram, 0xa72b48, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x494590` | **INDIRECT** | `(ram, 0xa72b50, 8)` | `(ram, 0xa72b50, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x494590` | **INDIRECT** | `(ram, 0xa72b58, 8)` | `(ram, 0xa72b58, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x494590` | **INDIRECT** | `(ram, 0xa72b60, 8)` | `(ram, 0xa72b60, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x494590` | **INDIRECT** | `(ram, 0xa72b68, 8)` | `(ram, 0xa72b68, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x494590` | **INDIRECT** | `(ram, 0xa72b70, 8)` | `(ram, 0xa72b70, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x494590` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x4945a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 444 | `0x4945a4` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x4945a4` | **PTRADD** | `(unique, 0x10000289, 8)` | `(unique, 0x100000d9, 8), (register, 0x40d0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 446 | `0x4945a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000289, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x4945a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 448 | `0x4945ac` | **CBRANCH** | `` | `(ram, 0x4945d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 449 | `0x4945b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x2, 4)` | Store value to memory address |
| 450 | `0x4945b8` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x4945b8` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x4945b8` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x4945b8` | **INDIRECT** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x4945b8` | **INDIRECT** | `(ram, 0xa72b38, 8)` | `(ram, 0xa72b38, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x4945b8` | **INDIRECT** | `(ram, 0xa72b40, 8)` | `(ram, 0xa72b40, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x4945b8` | **INDIRECT** | `(ram, 0xa72b48, 8)` | `(ram, 0xa72b48, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4945b8` | **INDIRECT** | `(ram, 0xa72b50, 8)` | `(ram, 0xa72b50, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x4945b8` | **INDIRECT** | `(ram, 0xa72b58, 8)` | `(ram, 0xa72b58, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4945b8` | **INDIRECT** | `(ram, 0xa72b60, 8)` | `(ram, 0xa72b60, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4945b8` | **INDIRECT** | `(ram, 0xa72b68, 8)` | `(ram, 0xa72b68, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x4945b8` | **INDIRECT** | `(ram, 0xa72b70, 8)` | `(ram, 0xa72b70, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4945b8` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4945bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 464 | `0x4945c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 465 | `0x4945c4` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x4945c4` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x4945c4` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4945c4` | **INDIRECT** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4945c4` | **INDIRECT** | `(ram, 0xa72b38, 8)` | `(ram, 0xa72b38, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4945c4` | **INDIRECT** | `(ram, 0xa72b40, 8)` | `(ram, 0xa72b40, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4945c4` | **INDIRECT** | `(ram, 0xa72b48, 8)` | `(ram, 0xa72b48, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4945c4` | **INDIRECT** | `(ram, 0xa72b50, 8)` | `(ram, 0xa72b50, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4945c4` | **INDIRECT** | `(ram, 0xa72b58, 8)` | `(ram, 0xa72b58, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4945c4` | **INDIRECT** | `(ram, 0xa72b60, 8)` | `(ram, 0xa72b60, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4945c4` | **INDIRECT** | `(ram, 0xa72b68, 8)` | `(ram, 0xa72b68, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4945c4` | **INDIRECT** | `(ram, 0xa72b70, 8)` | `(ram, 0xa72b70, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4945c4` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4945cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c1, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 479 | `0x4945cc` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4945cc` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4945cc` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4945cc` | **INDIRECT** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4945cc` | **INDIRECT** | `(ram, 0xa72b38, 8)` | `(ram, 0xa72b38, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4945cc` | **INDIRECT** | `(ram, 0xa72b40, 8)` | `(ram, 0xa72b40, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4945cc` | **INDIRECT** | `(ram, 0xa72b48, 8)` | `(ram, 0xa72b48, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4945cc` | **INDIRECT** | `(ram, 0xa72b50, 8)` | `(ram, 0xa72b50, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4945cc` | **INDIRECT** | `(ram, 0xa72b58, 8)` | `(ram, 0xa72b58, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x4945cc` | **INDIRECT** | `(ram, 0xa72b60, 8)` | `(ram, 0xa72b60, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x4945cc` | **INDIRECT** | `(ram, 0xa72b68, 8)` | `(ram, 0xa72b68, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x4945cc` | **INDIRECT** | `(ram, 0xa72b70, 8)` | `(ram, 0xa72b70, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4945cc` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x4945cc` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x4945d0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 494 | `0x4945d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 495 | `0x4945d4` | **CBRANCH** | `` | `(ram, 0x494478, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 496 | `0x4945d4` | **COPY** | `(unique, 0x100002fd, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 497 | `0x4945d8` | **MULTIEQUAL** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x4945d8` | **MULTIEQUAL** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x4945d8` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x4945d8` | **MULTIEQUAL** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (ram, 0xa72a98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x4945d8` | **MULTIEQUAL** | `(ram, 0xa72b38, 8)` | `(ram, 0xa72b38, 8), (ram, 0xa72b38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x4945d8` | **MULTIEQUAL** | `(ram, 0xa72b40, 8)` | `(ram, 0xa72b40, 8), (ram, 0xa72b40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x4945d8` | **MULTIEQUAL** | `(ram, 0xa72b48, 8)` | `(ram, 0xa72b48, 8), (ram, 0xa72b48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x4945d8` | **MULTIEQUAL** | `(ram, 0xa72b50, 8)` | `(ram, 0xa72b50, 8), (ram, 0xa72b50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x4945d8` | **MULTIEQUAL** | `(ram, 0xa72b58, 8)` | `(ram, 0xa72b58, 8), (ram, 0xa72b58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x4945d8` | **MULTIEQUAL** | `(ram, 0xa72b60, 8)` | `(ram, 0xa72b60, 8), (ram, 0xa72b60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x4945d8` | **MULTIEQUAL** | `(ram, 0xa72b68, 8)` | `(ram, 0xa72b68, 8), (ram, 0xa72b68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x4945d8` | **MULTIEQUAL** | `(ram, 0xa72b70, 8)` | `(ram, 0xa72b70, 8), (ram, 0xa72b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x4945d8` | **MULTIEQUAL** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (ram, 0xa72be8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x4945dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 511 | `0x4945dc` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x4945dc` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x4945dc` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x4945dc` | **INDIRECT** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x4945dc` | **INDIRECT** | `(ram, 0xa72b38, 8)` | `(ram, 0xa72b38, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x4945dc` | **INDIRECT** | `(ram, 0xa72b40, 8)` | `(ram, 0xa72b40, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x4945dc` | **INDIRECT** | `(ram, 0xa72b48, 8)` | `(ram, 0xa72b48, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x4945dc` | **INDIRECT** | `(ram, 0xa72b50, 8)` | `(ram, 0xa72b50, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x4945dc` | **INDIRECT** | `(ram, 0xa72b58, 8)` | `(ram, 0xa72b58, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x4945dc` | **INDIRECT** | `(ram, 0xa72b60, 8)` | `(ram, 0xa72b60, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x4945dc` | **INDIRECT** | `(ram, 0xa72b68, 8)` | `(ram, 0xa72b68, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x4945dc` | **INDIRECT** | `(ram, 0xa72b70, 8)` | `(ram, 0xa72b70, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x4945dc` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x4945e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 525 | `0x4945e0` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x4945e0` | **MULTIEQUAL** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x4945e0` | **MULTIEQUAL** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x4945e0` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x4945e0` | **MULTIEQUAL** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (ram, 0xa72a98, 4), (ram, 0xa72a98, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x4945e0` | **MULTIEQUAL** | `(ram, 0xa72b38, 8)` | `(ram, 0xa72b38, 8), (ram, 0xa72b38, 8), (ram, 0xa72b38, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x4945e0` | **MULTIEQUAL** | `(ram, 0xa72b40, 8)` | `(ram, 0xa72b40, 8), (ram, 0xa72b40, 8), (ram, 0xa72b40, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x4945e0` | **MULTIEQUAL** | `(ram, 0xa72b48, 8)` | `(ram, 0xa72b48, 8), (ram, 0xa72b48, 8), (ram, 0xa72b48, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x4945e0` | **MULTIEQUAL** | `(ram, 0xa72b50, 8)` | `(ram, 0xa72b50, 8), (ram, 0xa72b50, 8), (ram, 0xa72b50, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x4945e0` | **MULTIEQUAL** | `(ram, 0xa72b58, 8)` | `(ram, 0xa72b58, 8), (ram, 0xa72b58, 8), (ram, 0xa72b58, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x4945e0` | **MULTIEQUAL** | `(ram, 0xa72b60, 8)` | `(ram, 0xa72b60, 8), (ram, 0xa72b60, 8), (ram, 0xa72b60, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x4945e0` | **MULTIEQUAL** | `(ram, 0xa72b68, 8)` | `(ram, 0xa72b68, 8), (ram, 0xa72b68, 8), (ram, 0xa72b68, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x4945e0` | **MULTIEQUAL** | `(ram, 0xa72b70, 8)` | `(ram, 0xa72b70, 8), (ram, 0xa72b70, 8), (ram, 0xa72b70, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x4945e0` | **MULTIEQUAL** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x4945e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Integer inequality comparison (!=) |
| 540 | `0x4945e8` | **CBRANCH** | `` | `(ram, 0x494478, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 541 | `0x4945e8` | **COPY** | `(unique, 0x10000305, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 542 | `0x4945ec` | **MULTIEQUAL** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x4945ec` | **MULTIEQUAL** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x4945ec` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x4945ec` | **MULTIEQUAL** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (ram, 0xa72a98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x4945ec` | **MULTIEQUAL** | `(ram, 0xa72b38, 8)` | `(ram, 0xa72b38, 8), (ram, 0xa72b38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x4945ec` | **MULTIEQUAL** | `(ram, 0xa72b40, 8)` | `(ram, 0xa72b40, 8), (ram, 0xa72b40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x4945ec` | **MULTIEQUAL** | `(ram, 0xa72b48, 8)` | `(ram, 0xa72b48, 8), (ram, 0xa72b48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x4945ec` | **MULTIEQUAL** | `(ram, 0xa72b50, 8)` | `(ram, 0xa72b50, 8), (ram, 0xa72b50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x4945ec` | **MULTIEQUAL** | `(ram, 0xa72b58, 8)` | `(ram, 0xa72b58, 8), (ram, 0xa72b58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x4945ec` | **MULTIEQUAL** | `(ram, 0xa72b60, 8)` | `(ram, 0xa72b60, 8), (ram, 0xa72b60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x4945ec` | **MULTIEQUAL** | `(ram, 0xa72b68, 8)` | `(ram, 0xa72b68, 8), (ram, 0xa72b68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x4945ec` | **MULTIEQUAL** | `(ram, 0xa72b70, 8)` | `(ram, 0xa72b70, 8), (ram, 0xa72b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x4945ec` | **MULTIEQUAL** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (ram, 0xa72be8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x4945f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa72be8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 556 | `0x4945f8` | **CBRANCH** | `` | `(ram, 0x494624, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 557 | `0x494600` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 558 | `0x494604` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 559 | `0x494608` | **CBRANCH** | `` | `(ram, 0x494624, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 560 | `0x49460c` | **COPY** | `(ram, 0xa72be8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 561 | `0x494614` | **PIECE** | `(ram, 0xa72b68, 8)` | `(ram, 0xa72b6c, 4), (ram, 0xa72b68, 4)` | Concatenate two values into a larger one |
| 562 | `0x494614` | **COPY** | `(ram, 0xa72b68, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 563 | `0x494614` | **COPY** | `(ram, 0xa72b6c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 564 | `0x494614` | **PIECE** | `(ram, 0xa72b70, 8)` | `(ram, 0xa72b74, 4), (ram, 0xa72b70, 4)` | Concatenate two values into a larger one |
| 565 | `0x494614` | **COPY** | `(ram, 0xa72b70, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 566 | `0x494614` | **COPY** | `(ram, 0xa72b74, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 567 | `0x494618` | **PIECE** | `(ram, 0xa72b58, 8)` | `(ram, 0xa72b5c, 4), (ram, 0xa72b58, 4)` | Concatenate two values into a larger one |
| 568 | `0x494618` | **COPY** | `(ram, 0xa72b58, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 569 | `0x494618` | **COPY** | `(ram, 0xa72b5c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 570 | `0x494618` | **PIECE** | `(ram, 0xa72b60, 8)` | `(ram, 0xa72b64, 4), (ram, 0xa72b60, 4)` | Concatenate two values into a larger one |
| 571 | `0x494618` | **COPY** | `(ram, 0xa72b60, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 572 | `0x494618` | **COPY** | `(ram, 0xa72b64, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 573 | `0x49461c` | **PIECE** | `(ram, 0xa72b48, 8)` | `(ram, 0xa72b4c, 4), (ram, 0xa72b48, 4)` | Concatenate two values into a larger one |
| 574 | `0x49461c` | **COPY** | `(ram, 0xa72b48, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 575 | `0x49461c` | **COPY** | `(ram, 0xa72b4c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 576 | `0x49461c` | **PIECE** | `(ram, 0xa72b50, 8)` | `(ram, 0xa72b54, 4), (ram, 0xa72b50, 4)` | Concatenate two values into a larger one |
| 577 | `0x49461c` | **COPY** | `(ram, 0xa72b50, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 578 | `0x49461c` | **COPY** | `(ram, 0xa72b54, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 579 | `0x494620` | **PIECE** | `(ram, 0xa72b38, 8)` | `(ram, 0xa72b3c, 4), (ram, 0xa72b38, 4)` | Concatenate two values into a larger one |
| 580 | `0x494620` | **COPY** | `(ram, 0xa72b38, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 581 | `0x494620` | **COPY** | `(ram, 0xa72b3c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 582 | `0x494620` | **PIECE** | `(ram, 0xa72b40, 8)` | `(ram, 0xa72b44, 4), (ram, 0xa72b40, 4)` | Concatenate two values into a larger one |
| 583 | `0x494620` | **COPY** | `(ram, 0xa72b40, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 584 | `0x494620` | **COPY** | `(ram, 0xa72b44, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 585 | `0x494624` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 586 | `0x494624` | **MULTIEQUAL** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x494624` | **MULTIEQUAL** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x494624` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x494624` | **MULTIEQUAL** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (ram, 0xa72a98, 4), (ram, 0xa72a98, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x494624` | **MULTIEQUAL** | `(ram, 0xa72b38, 8)` | `(ram, 0xa72b38, 8), (ram, 0xa72b38, 8), (ram, 0xa72b38, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x494624` | **MULTIEQUAL** | `(ram, 0xa72b40, 8)` | `(ram, 0xa72b40, 8), (ram, 0xa72b40, 8), (ram, 0xa72b40, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x494624` | **MULTIEQUAL** | `(ram, 0xa72b48, 8)` | `(ram, 0xa72b48, 8), (ram, 0xa72b48, 8), (ram, 0xa72b48, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x494624` | **MULTIEQUAL** | `(ram, 0xa72b50, 8)` | `(ram, 0xa72b50, 8), (ram, 0xa72b50, 8), (ram, 0xa72b50, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x494624` | **MULTIEQUAL** | `(ram, 0xa72b58, 8)` | `(ram, 0xa72b58, 8), (ram, 0xa72b58, 8), (ram, 0xa72b58, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x494624` | **MULTIEQUAL** | `(ram, 0xa72b60, 8)` | `(ram, 0xa72b60, 8), (ram, 0xa72b60, 8), (ram, 0xa72b60, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x494624` | **MULTIEQUAL** | `(ram, 0xa72b68, 8)` | `(ram, 0xa72b68, 8), (ram, 0xa72b68, 8), (ram, 0xa72b68, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x494624` | **MULTIEQUAL** | `(ram, 0xa72b70, 8)` | `(ram, 0xa72b70, 8), (ram, 0xa72b70, 8), (ram, 0xa72b70, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x494624` | **MULTIEQUAL** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x494628` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x494628` | **MULTIEQUAL** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x494628` | **MULTIEQUAL** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x494628` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x494628` | **MULTIEQUAL** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (ram, 0xa72a98, 4), (ram, 0xa72a98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x494628` | **MULTIEQUAL** | `(ram, 0xa72b38, 8)` | `(ram, 0xa72b38, 8), (ram, 0xa72b38, 8), (ram, 0xa72b38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x494628` | **MULTIEQUAL** | `(ram, 0xa72b40, 8)` | `(ram, 0xa72b40, 8), (ram, 0xa72b40, 8), (ram, 0xa72b40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x494628` | **MULTIEQUAL** | `(ram, 0xa72b48, 8)` | `(ram, 0xa72b48, 8), (ram, 0xa72b48, 8), (ram, 0xa72b48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x494628` | **MULTIEQUAL** | `(ram, 0xa72b50, 8)` | `(ram, 0xa72b50, 8), (ram, 0xa72b50, 8), (ram, 0xa72b50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x494628` | **MULTIEQUAL** | `(ram, 0xa72b58, 8)` | `(ram, 0xa72b58, 8), (ram, 0xa72b58, 8), (ram, 0xa72b58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x494628` | **MULTIEQUAL** | `(ram, 0xa72b60, 8)` | `(ram, 0xa72b60, 8), (ram, 0xa72b60, 8), (ram, 0xa72b60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x494628` | **MULTIEQUAL** | `(ram, 0xa72b68, 8)` | `(ram, 0xa72b68, 8), (ram, 0xa72b68, 8), (ram, 0xa72b68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x494628` | **MULTIEQUAL** | `(ram, 0xa72b70, 8)` | `(ram, 0xa72b70, 8), (ram, 0xa72b70, 8), (ram, 0xa72b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x494628` | **MULTIEQUAL** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x494644` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 614 | `0x494644` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 615 | `0x494644` | **COPY** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4)` | Direct copy/assignment of a value |
| 616 | `0x494644` | **COPY** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4)` | Direct copy/assignment of a value |
| 617 | `0x494644` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 618 | `0x494644` | **COPY** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4)` | Direct copy/assignment of a value |
| 619 | `0x494644` | **COPY** | `(ram, 0xa72b38, 8)` | `(ram, 0xa72b38, 8)` | Direct copy/assignment of a value |
| 620 | `0x494644` | **COPY** | `(ram, 0xa72b40, 8)` | `(ram, 0xa72b40, 8)` | Direct copy/assignment of a value |
| 621 | `0x494644` | **COPY** | `(ram, 0xa72b48, 8)` | `(ram, 0xa72b48, 8)` | Direct copy/assignment of a value |
| 622 | `0x494644` | **COPY** | `(ram, 0xa72b50, 8)` | `(ram, 0xa72b50, 8)` | Direct copy/assignment of a value |
| 623 | `0x494644` | **COPY** | `(ram, 0xa72b58, 8)` | `(ram, 0xa72b58, 8)` | Direct copy/assignment of a value |
| 624 | `0x494644` | **COPY** | `(ram, 0xa72b60, 8)` | `(ram, 0xa72b60, 8)` | Direct copy/assignment of a value |
| 625 | `0x494644` | **COPY** | `(ram, 0xa72b68, 8)` | `(ram, 0xa72b68, 8)` | Direct copy/assignment of a value |
| 626 | `0x494644` | **COPY** | `(ram, 0xa72b70, 8)` | `(ram, 0xa72b70, 8)` | Direct copy/assignment of a value |
| 627 | `0x494644` | **COPY** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1)` | Direct copy/assignment of a value |
| 628 | `0x494644` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 629 | `0x494644` | **COPY** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4)` | Direct copy/assignment of a value |
| 630 | `0x494644` | **COPY** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4)` | Direct copy/assignment of a value |
| 631 | `0x494644` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 632 | `0x494644` | **COPY** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4)` | Direct copy/assignment of a value |
| 633 | `0x494644` | **COPY** | `(ram, 0xa72b38, 8)` | `(ram, 0xa72b38, 8)` | Direct copy/assignment of a value |
| 634 | `0x494644` | **COPY** | `(ram, 0xa72b40, 8)` | `(ram, 0xa72b40, 8)` | Direct copy/assignment of a value |
| 635 | `0x494644` | **COPY** | `(ram, 0xa72b48, 8)` | `(ram, 0xa72b48, 8)` | Direct copy/assignment of a value |
| 636 | `0x494644` | **COPY** | `(ram, 0xa72b50, 8)` | `(ram, 0xa72b50, 8)` | Direct copy/assignment of a value |
| 637 | `0x494644` | **COPY** | `(ram, 0xa72b58, 8)` | `(ram, 0xa72b58, 8)` | Direct copy/assignment of a value |
| 638 | `0x494644` | **COPY** | `(ram, 0xa72b60, 8)` | `(ram, 0xa72b60, 8)` | Direct copy/assignment of a value |
| 639 | `0x494644` | **COPY** | `(ram, 0xa72b68, 8)` | `(ram, 0xa72b68, 8)` | Direct copy/assignment of a value |
| 640 | `0x494644` | **COPY** | `(ram, 0xa72b70, 8)` | `(ram, 0xa72b70, 8)` | Direct copy/assignment of a value |
| 641 | `0x494644` | **COPY** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1)` | Direct copy/assignment of a value |
| 642 | `0x494644` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| INT_MULT | Integer multiplication |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ch | (register, 0x4000, 4) | ? | — | 46 | 2369 | 2323 |
| lVar4 | (unique, 0x100002f5, 8) | ? | — | 1264 | 2365 | 1101 |
| lVar4 | (unique, 0x100002fd, 8) | ? | — | 1264 | 2366 | 1102 |
| lVar4 | (unique, 0x10000305, 8) | ? | — | 1264 | 2367 | 1103 |
| lVar4 | (unique, 0x1000030d, 8) | ? | — | 1264 | 2368 | 1104 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 541 | 1483 | 942 |
| iVar6 | (register, 0x4000, 4) | ? | — | 46 | 571 | 525 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1103 | 1813 | 710 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1810 | 1813 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1811 | 1813 | 2 |
| bVar5 | (register, 0x4000, 1) | ? | — | 360 | 365 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 422 | 427 | 5 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 292 | 1473 | 1181 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 271 | 2339 | 2068 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 102 | 130 | 28 |
| iVar1 | (unique, 0x100002f1, 4) | ? | — | 577 | 2364 | 1787 |
| pSVar11 | (register, 0x40a0, 8) | ? | — | 2254 | 2295 | 41 |
| pSVar10 | (register, 0x4048, 8) | ? | — | 85 | 2272 | 2187 |
| IVar8 | (register, 0x4000, 4) | ? | — | 341 | 357 | 16 |
| uVar7 | (register, 0x4000, 4) | ? | — | 322 | 323 | 1 |
| lVar9 | (register, 0x4040, 8) | ? | — | 512 | 2368 | 1856 |
| in_w2 | (register, 0x4010, 4) | ? | — | 1200 | 1204 | 4 |
| in_w2 | (register, 0x4010, 4) | ? | — | 1193 | 1200 | 7 |
| in_w2 | (register, 0x4010, 4) | ? | — | 1192 | 1200 | 8 |
| in_w2 | (register, 0x4010, 4) | ? | — | 1191 | 1203 | 12 |
| in_w2 | (register, 0x4010, 4) | ? | — | 1190 | 1203 | 13 |
| in_w2 | (register, 0x4010, 4) | ? | — | 1189 | 1203 | 14 |
| in_w2 | (register, 0x4010, 4) | ? | — | 1189 | 1204 | 15 |
| in_w2 | (register, 0x4010, 4) | ? | — | 1198 | 1204 | 6 |
| in_w2 | (register, 0x4010, 4) | ? | — | 1197 | 1198 | 1 |
| in_w2 | (register, 0x4010, 4) | ? | — | 469 | 1197 | 728 |
| in_w2 | (register, 0x4010, 4) | ? | — | 1196 | 1201 | 5 |
| in_w2 | (register, 0x4010, 4) | ? | — | 1201 | 1203 | 2 |
| in_w2 | (register, 0x4010, 4) | ? | — | 1195 | 1201 | 6 |
| in_w2 | (register, 0x4010, 4) | ? | — | 1194 | 1202 | 8 |
| in_w2 | (register, 0x4010, 4) | ? | — | 1194 | 1202 | 8 |
| in_w2 | (register, 0x4010, 4) | ? | — | 1187 | 1204 | 17 |
| in_w2 | (register, 0x4010, 4) | ? | — | 1187 | 1187 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ch | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (unique, 0x1000030d, 8) | 0x494478 | COPY@0x494478 |
| bVar5 | (register, 0x4000, 1) | 0x494628 | COPY@0x494644 |
| in_w2 | (register, 0x4010, 4) | 0x4945e0 | MULTIEQUAL@0x494478 |
| in_w2 | (register, 0x4010, 4) | 0x494478 | INDIRECT@0x4944c8, MULTIEQUAL@0x49451c, MULTIEQUAL@0x4945e0 |
| in_w2 | (register, 0x4010, 4) | 0x49455c | INDIRECT@0x494560 |
| in_w2 | (register, 0x4010, 4) | 0x49451c | MULTIEQUAL@0x494530, MULTIEQUAL@0x49455c |
| in_w2 | (register, 0x4010, 4) | 0x494530 | INDIRECT@0x494548, MULTIEQUAL@0x49455c |

### SSA Def-Use Graph

Nodes: 38 | Edges: 123

## Decompiler AST

Nodes: 1317 | Edges: 1316

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x494338 | — |
| block_1 | BlockNode | B1 | 0x494370 | — |
| block_2 | BlockNode | B2 | 0x494378 | — |
| block_3 | BlockNode | B3 | 0x4943d8 | — |
| block_4 | BlockNode | B4 | 0x494408 | — |
| block_5 | BlockNode | B5 | 0x494444 | — |
| block_6 | BlockNode | B6 | 0x49437c | — |
| block_7 | BlockNode | B7 | 0x494410 | — |
| block_8 | BlockNode | B8 | 0x494478 | — |
| block_9 | BlockNode | B9 | 0x494490 | — |
| block_10 | BlockNode | B10 | 0x4944b4 | — |
| block_11 | BlockNode | B11 | 0x4944d8 | — |
| block_12 | BlockNode | B12 | 0x4944f8 | — |
| block_13 | BlockNode | B13 | 0x494500 | — |
| block_14 | BlockNode | B14 | 0x49451c | — |
| block_15 | BlockNode | B15 | 0x494530 | — |
| block_16 | BlockNode | B16 | 0x494544 | — |
| block_17 | BlockNode | B17 | 0x494550 | — |
| block_18 | BlockNode | B18 | 0x49455c | — |
| block_19 | BlockNode | B19 | 0x4945b0 | — |
| block_20 | BlockNode | B20 | 0x4945d8 | — |
| block_21 | BlockNode | B21 | 0x494454 | — |
| block_22 | BlockNode | B22 | 0x49446c | — |
| block_23 | BlockNode | B23 | 0x4945e0 | — |
| block_24 | BlockNode | B24 | 0x4943a4 | — |
| block_25 | BlockNode | B25 | 0x4945ec | — |
| block_26 | BlockNode | B26 | 0x4945fc | — |
| block_27 | BlockNode | B27 | 0x49460c | — |
| block_28 | BlockNode | B28 | 0x494624 | — |
| block_29 | BlockNode | B29 | 0x494628 | — |
| stmt_0 | StmtNode | call | 0x49435c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32ad40, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x49435c | 1 |
| expr_3 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (const, 0x2e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x49435c | 2 |
| expr_5 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0x2e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x49435c | 3 |
| expr_7 | ExprNode | (ram, 0x95ebdc, 4) (ram, 0x95ebdc, 4), (const, 0x2e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x49435c | 4 |
| expr_9 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x2e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x49435c | 5 |
| expr_11 | ExprNode | (ram, 0xa72a98, 4) (ram, 0xa72a98, 4), (const, 0x2e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x49435c | 6 |
| expr_13 | ExprNode | (ram, 0xa72b38, 8) (ram, 0xa72b38, 8), (const, 0x2e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x49435c | 7 |
| expr_15 | ExprNode | (ram, 0xa72b40, 8) (ram, 0xa72b40, 8), (const, 0x2e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x49435c | 8 |
| expr_17 | ExprNode | (ram, 0xa72b48, 8) (ram, 0xa72b48, 8), (const, 0x2e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x49435c | 9 |
| expr_19 | ExprNode | (ram, 0xa72b50, 8) (ram, 0xa72b50, 8), (const, 0x2e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x49435c | 10 |
| expr_21 | ExprNode | (ram, 0xa72b58, 8) (ram, 0xa72b58, 8), (const, 0x2e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x49435c | 11 |
| expr_23 | ExprNode | (ram, 0xa72b60, 8) (ram, 0xa72b60, 8), (const, 0x2e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x49435c | 12 |
| expr_25 | ExprNode | (ram, 0xa72b68, 8) (ram, 0xa72b68, 8), (const, 0x2e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x49435c | 13 |
| expr_27 | ExprNode | (ram, 0xa72b70, 8) (ram, 0xa72b70, 8), (const, 0x2e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x49435c | 14 |
| expr_29 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x49435c | 15 |
| expr_31 | ExprNode | (unique, 0x100002f1, 4) (ram, 0xa72a98, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x494364 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x494368 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x49436c | 18 |
| expr_37 | ExprNode | None (ram, 0x494628, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x494370 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xfa, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x494374 | 20 |
| expr_41 | ExprNode | None (ram, 0x494628, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x494378 | 21 |
| expr_43 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x494378 | 22 |
| expr_45 | ExprNode | None (ram, 0x4943d8, 1), (unique, 0x31300, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x494388 | 23 |
| expr_47 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x494388 | 24 |
| expr_49 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x494388 | 25 |
| expr_51 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x494388 | 26 |
| expr_53 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x494388 | 27 |
| expr_55 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x494388 | 28 |
| expr_57 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x49438c | 29 |
| expr_59 | ExprNode | (unique, 0x100000f1, 8) (const, 0x0, 8), (const, 0xa72aa0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x49438c | 30 |
| expr_61 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000f1, 8), (unique, 0x100002d1, 8), (cons... | — | — |
| stmt_62 | StmtNode | assignment | 0x49438c | 31 |
| expr_63 | ExprNode | (unique, 0x100002d1, 8) (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x49438c | 32 |
| expr_65 | ExprNode | (unique, 0x100002d9, 8) (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | load | 0x494394 | 33 |
| expr_67 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x494394 | 34 |
| expr_69 | ExprNode | (unique, 0x10000131, 8) (const, 0x0, 8), (const, 0xa72aa0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x494394 | 35 |
| expr_71 | ExprNode | (unique, 0x10000201, 8) (unique, 0x10000131, 8), (unique, 0x100002d9, 8), (co... | — | — |
| stmt_72 | StmtNode | assignment | 0x494394 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (unique, 0x10000201, 8), (const, 0x80, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x494398 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x49300, 4), (const, 0x2, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x4943a0 | 38 |
| expr_77 | ExprNode | None (ram, 0x494410, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | load | 0x4943a4 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000299, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4943a4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000299, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | store | 0x4943a8 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4943a8 | 42 |
| expr_85 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0x6a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4943a8 | 43 |
| expr_87 | ExprNode | (ram, 0x95ebdc, 4) (ram, 0x95ebdc, 4), (const, 0x6a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4943a8 | 44 |
| expr_89 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x6a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4943a8 | 45 |
| expr_91 | ExprNode | (ram, 0xa72a98, 4) (ram, 0xa72a98, 4), (const, 0x6a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4943a8 | 46 |
| expr_93 | ExprNode | (ram, 0xa72b38, 8) (ram, 0xa72b38, 8), (const, 0x6a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4943a8 | 47 |
| expr_95 | ExprNode | (ram, 0xa72b40, 8) (ram, 0xa72b40, 8), (const, 0x6a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4943a8 | 48 |
| expr_97 | ExprNode | (ram, 0xa72b48, 8) (ram, 0xa72b48, 8), (const, 0x6a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4943a8 | 49 |
| expr_99 | ExprNode | (ram, 0xa72b50, 8) (ram, 0xa72b50, 8), (const, 0x6a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4943a8 | 50 |
| expr_101 | ExprNode | (ram, 0xa72b58, 8) (ram, 0xa72b58, 8), (const, 0x6a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4943a8 | 51 |
| expr_103 | ExprNode | (ram, 0xa72b60, 8) (ram, 0xa72b60, 8), (const, 0x6a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4943a8 | 52 |
| expr_105 | ExprNode | (ram, 0xa72b68, 8) (ram, 0xa72b68, 8), (const, 0x6a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4943a8 | 53 |
| expr_107 | ExprNode | (ram, 0xa72b70, 8) (ram, 0xa72b70, 8), (const, 0x6a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4943a8 | 54 |
| expr_109 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (const, 0x6a, 4) | — | — |
| stmt_110 | StmtNode | load | 0x4943bc | 55 |
| expr_111 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4943bc | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4943bc | 57 |
| expr_115 | ExprNode | (unique, 0x10000101, 8) (const, 0x0, 8), (const, 0xa72aa0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4943bc | 58 |
| expr_117 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000101, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_118 | StmtNode | assignment | 0x4943bc | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000211, 8), (const, 0x40, 8) | — | — |
| stmt_120 | StmtNode | load | 0x4943c0 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4943c0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000161, 8) (const, 0x0, 8), (const, 0xa72bd8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4943c0 | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000161, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_126 | StmtNode | assignment | 0x4943c4 | 63 |
| expr_127 | ExprNode | (unique, 0x8800, 8) (register, 0x4048, 8), (const, 0x800, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4943c4 | 64 |
| expr_129 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (unique, 0x8800, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | call | 0x4943c8 | 65 |
| expr_131 | ExprNode | None (ram, 0x495948, 8), (unique, 0x24100, 8), (unique, 0x48f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4943c8 | 66 |
| expr_133 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0x82, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4943c8 | 67 |
| expr_135 | ExprNode | (ram, 0x95ebdc, 4) (ram, 0x95ebdc, 4), (const, 0x82, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4943c8 | 68 |
| expr_137 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x82, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4943c8 | 69 |
| expr_139 | ExprNode | (ram, 0xa72a98, 4) (ram, 0xa72a98, 4), (const, 0x82, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4943c8 | 70 |
| expr_141 | ExprNode | (ram, 0xa72b38, 8) (ram, 0xa72b38, 8), (const, 0x82, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4943c8 | 71 |
| expr_143 | ExprNode | (ram, 0xa72b40, 8) (ram, 0xa72b40, 8), (const, 0x82, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4943c8 | 72 |
| expr_145 | ExprNode | (ram, 0xa72b48, 8) (ram, 0xa72b48, 8), (const, 0x82, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4943c8 | 73 |
| expr_147 | ExprNode | (ram, 0xa72b50, 8) (ram, 0xa72b50, 8), (const, 0x82, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4943c8 | 74 |
| expr_149 | ExprNode | (ram, 0xa72b58, 8) (ram, 0xa72b58, 8), (const, 0x82, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4943c8 | 75 |
| expr_151 | ExprNode | (ram, 0xa72b60, 8) (ram, 0xa72b60, 8), (const, 0x82, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4943c8 | 76 |
| expr_153 | ExprNode | (ram, 0xa72b68, 8) (ram, 0xa72b68, 8), (const, 0x82, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4943c8 | 77 |
| expr_155 | ExprNode | (ram, 0xa72b70, 8) (ram, 0xa72b70, 8), (const, 0x82, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4943c8 | 78 |
| expr_157 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (const, 0x82, 4) | — | — |
| stmt_158 | StmtNode | store | 0x4943d0 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a1, 8), (const, 0xffffffff, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4943d0 | 80 |
| expr_161 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0x85, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4943d0 | 81 |
| expr_163 | ExprNode | (ram, 0x95ebdc, 4) (ram, 0x95ebdc, 4), (const, 0x85, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4943d0 | 82 |
| expr_165 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x85, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4943d0 | 83 |
| expr_167 | ExprNode | (ram, 0xa72a98, 4) (ram, 0xa72a98, 4), (const, 0x85, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4943d0 | 84 |
| expr_169 | ExprNode | (ram, 0xa72b38, 8) (ram, 0xa72b38, 8), (const, 0x85, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4943d0 | 85 |
| expr_171 | ExprNode | (ram, 0xa72b40, 8) (ram, 0xa72b40, 8), (const, 0x85, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4943d0 | 86 |
| expr_173 | ExprNode | (ram, 0xa72b48, 8) (ram, 0xa72b48, 8), (const, 0x85, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4943d0 | 87 |
| expr_175 | ExprNode | (ram, 0xa72b50, 8) (ram, 0xa72b50, 8), (const, 0x85, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4943d0 | 88 |
| expr_177 | ExprNode | (ram, 0xa72b58, 8) (ram, 0xa72b58, 8), (const, 0x85, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4943d0 | 89 |
| expr_179 | ExprNode | (ram, 0xa72b60, 8) (ram, 0xa72b60, 8), (const, 0x85, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4943d0 | 90 |
| expr_181 | ExprNode | (ram, 0xa72b68, 8) (ram, 0xa72b68, 8), (const, 0x85, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4943d0 | 91 |
| expr_183 | ExprNode | (ram, 0xa72b70, 8) (ram, 0xa72b70, 8), (const, 0x85, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4943d0 | 92 |
| expr_185 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (const, 0x85, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4943d0 | 93 |
| expr_187 | ExprNode | (unique, 0x100002a1, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x4943d4 | 94 |
| expr_189 | ExprNode | None (ram, 0x4945ec, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x4943ec | 95 |
| expr_191 | ExprNode | (unique, 0x100002e1, 8) (register, 0x4000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4943ec | 96 |
| expr_193 | ExprNode | (unique, 0x100002e9, 8) (register, 0x4000, 4) | — | — |
| stmt_194 | StmtNode | store | 0x4943f8 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4943f8 | 98 |
| expr_197 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0x239, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4943f8 | 99 |
| expr_199 | ExprNode | (ram, 0x95ebdc, 4) (ram, 0x95ebdc, 4), (const, 0x239, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4943f8 | 100 |
| expr_201 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x239, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4943f8 | 101 |
| expr_203 | ExprNode | (ram, 0xa72a98, 4) (ram, 0xa72a98, 4), (const, 0x239, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4943f8 | 102 |
| expr_205 | ExprNode | (ram, 0xa72b38, 8) (ram, 0xa72b38, 8), (const, 0x239, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4943f8 | 103 |
| expr_207 | ExprNode | (ram, 0xa72b40, 8) (ram, 0xa72b40, 8), (const, 0x239, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4943f8 | 104 |
| expr_209 | ExprNode | (ram, 0xa72b48, 8) (ram, 0xa72b48, 8), (const, 0x239, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4943f8 | 105 |
| expr_211 | ExprNode | (ram, 0xa72b50, 8) (ram, 0xa72b50, 8), (const, 0x239, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4943f8 | 106 |
| expr_213 | ExprNode | (ram, 0xa72b58, 8) (ram, 0xa72b58, 8), (const, 0x239, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4943f8 | 107 |
| expr_215 | ExprNode | (ram, 0xa72b60, 8) (ram, 0xa72b60, 8), (const, 0x239, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4943f8 | 108 |
| expr_217 | ExprNode | (ram, 0xa72b68, 8) (ram, 0xa72b68, 8), (const, 0x239, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4943f8 | 109 |
| expr_219 | ExprNode | (ram, 0xa72b70, 8) (ram, 0xa72b70, 8), (const, 0x239, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4943f8 | 110 |
| expr_221 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (const, 0x239, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4943f8 | 111 |
| expr_223 | ExprNode | (unique, 0x10000141, 8) (const, 0x0, 8), (const, 0xa72aa0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4943f8 | 112 |
| expr_225 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000141, 8), (unique, 0x100002e1, 8), (co... | — | — |
| stmt_226 | StmtNode | assignment | 0x4943f8 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000221, 8), (const, 0x80, 8) | — | — |
| stmt_228 | StmtNode | store | 0x4943fc | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4943fc | 115 |
| expr_231 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0x23b, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4943fc | 116 |
| expr_233 | ExprNode | (ram, 0x95ebdc, 4) (ram, 0x95ebdc, 4), (const, 0x23b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4943fc | 117 |
| expr_235 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x23b, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4943fc | 118 |
| expr_237 | ExprNode | (ram, 0xa72a98, 4) (ram, 0xa72a98, 4), (const, 0x23b, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4943fc | 119 |
| expr_239 | ExprNode | (ram, 0xa72b38, 8) (ram, 0xa72b38, 8), (const, 0x23b, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4943fc | 120 |
| expr_241 | ExprNode | (ram, 0xa72b40, 8) (ram, 0xa72b40, 8), (const, 0x23b, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4943fc | 121 |
| expr_243 | ExprNode | (ram, 0xa72b48, 8) (ram, 0xa72b48, 8), (const, 0x23b, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4943fc | 122 |
| expr_245 | ExprNode | (ram, 0xa72b50, 8) (ram, 0xa72b50, 8), (const, 0x23b, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4943fc | 123 |
| expr_247 | ExprNode | (ram, 0xa72b58, 8) (ram, 0xa72b58, 8), (const, 0x23b, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4943fc | 124 |
| expr_249 | ExprNode | (ram, 0xa72b60, 8) (ram, 0xa72b60, 8), (const, 0x23b, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4943fc | 125 |
| expr_251 | ExprNode | (ram, 0xa72b68, 8) (ram, 0xa72b68, 8), (const, 0x23b, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4943fc | 126 |
| expr_253 | ExprNode | (ram, 0xa72b70, 8) (ram, 0xa72b70, 8), (const, 0x23b, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4943fc | 127 |
| expr_255 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (const, 0x23b, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4943fc | 128 |
| expr_257 | ExprNode | (unique, 0x10000151, 8) (const, 0x0, 8), (const, 0xa72aa0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4943fc | 129 |
| expr_259 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000151, 8), (unique, 0x100002e9, 8), (co... | — | — |
| stmt_260 | StmtNode | assignment | 0x4943fc | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000231, 8), (const, 0x94, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x494400 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (unique, 0x100002f1, 4), (const, 0xffffffff, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x494404 | 132 |
| expr_265 | ExprNode | None (ram, 0x494444, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | store | 0x494414 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x494414 | 134 |
| expr_269 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0xed, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x494414 | 135 |
| expr_271 | ExprNode | (ram, 0x95ebdc, 4) (ram, 0x95ebdc, 4), (const, 0xed, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x494414 | 136 |
| expr_273 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0xed, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x494414 | 137 |
| expr_275 | ExprNode | (ram, 0xa72a98, 4) (ram, 0xa72a98, 4), (const, 0xed, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x494414 | 138 |
| expr_277 | ExprNode | (ram, 0xa72b38, 8) (ram, 0xa72b38, 8), (const, 0xed, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x494414 | 139 |
| expr_279 | ExprNode | (ram, 0xa72b40, 8) (ram, 0xa72b40, 8), (const, 0xed, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x494414 | 140 |
| expr_281 | ExprNode | (ram, 0xa72b48, 8) (ram, 0xa72b48, 8), (const, 0xed, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x494414 | 141 |
| expr_283 | ExprNode | (ram, 0xa72b50, 8) (ram, 0xa72b50, 8), (const, 0xed, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x494414 | 142 |
| expr_285 | ExprNode | (ram, 0xa72b58, 8) (ram, 0xa72b58, 8), (const, 0xed, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x494414 | 143 |
| expr_287 | ExprNode | (ram, 0xa72b60, 8) (ram, 0xa72b60, 8), (const, 0xed, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x494414 | 144 |
| expr_289 | ExprNode | (ram, 0xa72b68, 8) (ram, 0xa72b68, 8), (const, 0xed, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x494414 | 145 |
| expr_291 | ExprNode | (ram, 0xa72b70, 8) (ram, 0xa72b70, 8), (const, 0xed, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x494414 | 146 |
| expr_293 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (const, 0xed, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x494428 | 147 |
| expr_295 | ExprNode | (unique, 0x10000111, 8) (const, 0x0, 8), (const, 0xa72aa0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x494428 | 148 |
| expr_297 | ExprNode | (unique, 0x10000241, 8) (unique, 0x10000111, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_298 | StmtNode | assignment | 0x494428 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000241, 8), (const, 0x40, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x49443c | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x494440 | 151 |
| expr_303 | ExprNode | None (ram, 0x494478, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x494440 | 152 |
| expr_305 | ExprNode | (unique, 0x100002f5, 8) (register, 0x4040, 8) | — | — |
| stmt_306 | StmtNode | call | 0x49444c | 153 |
| expr_307 | ExprNode | None (ram, 0x494220, 8), (register, 0x4000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x49444c | 154 |
| expr_309 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0x24e, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x49444c | 155 |
| expr_311 | ExprNode | (ram, 0x95ebdc, 4) (ram, 0x95ebdc, 4), (const, 0x24e, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x49444c | 156 |
| expr_313 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x24e, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x49444c | 157 |
| expr_315 | ExprNode | (ram, 0xa72a98, 4) (unique, 0x10000315, 4), (const, 0x24e, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x49444c | 158 |
| expr_317 | ExprNode | (ram, 0xa72b38, 8) (ram, 0xa72b38, 8), (const, 0x24e, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x49444c | 159 |
| expr_319 | ExprNode | (ram, 0xa72b40, 8) (ram, 0xa72b40, 8), (const, 0x24e, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x49444c | 160 |
| expr_321 | ExprNode | (ram, 0xa72b48, 8) (ram, 0xa72b48, 8), (const, 0x24e, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x49444c | 161 |
| expr_323 | ExprNode | (ram, 0xa72b50, 8) (ram, 0xa72b50, 8), (const, 0x24e, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x49444c | 162 |
| expr_325 | ExprNode | (ram, 0xa72b58, 8) (ram, 0xa72b58, 8), (const, 0x24e, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x49444c | 163 |
| expr_327 | ExprNode | (ram, 0xa72b60, 8) (ram, 0xa72b60, 8), (const, 0x24e, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x49444c | 164 |
| expr_329 | ExprNode | (ram, 0xa72b68, 8) (ram, 0xa72b68, 8), (const, 0x24e, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x49444c | 165 |
| expr_331 | ExprNode | (ram, 0xa72b70, 8) (ram, 0xa72b70, 8), (const, 0x24e, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x49444c | 166 |
| expr_333 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (const, 0x24e, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x49444c | 167 |
| expr_335 | ExprNode | (unique, 0x10000315, 4) (register, 0x4000, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x494450 | 168 |
| expr_337 | ExprNode | None (ram, 0x494624, 1) | — | — |
| stmt_338 | StmtNode | call | 0x49445c | 169 |
| expr_339 | ExprNode | None (ram, 0x491ff0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x49445c | 170 |
| expr_341 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (const, 0x21b, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x49445c | 171 |
| expr_343 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0x21b, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x49445c | 172 |
| expr_345 | ExprNode | (ram, 0x95ebdc, 4) (ram, 0x95ebdc, 4), (const, 0x21b, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x49445c | 173 |
| expr_347 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x21b, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x49445c | 174 |
| expr_349 | ExprNode | (ram, 0xa72a98, 4) (ram, 0xa72a98, 4), (const, 0x21b, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x49445c | 175 |
| expr_351 | ExprNode | (ram, 0xa72b38, 8) (ram, 0xa72b38, 8), (const, 0x21b, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x49445c | 176 |
| expr_353 | ExprNode | (ram, 0xa72b40, 8) (ram, 0xa72b40, 8), (const, 0x21b, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x49445c | 177 |
| expr_355 | ExprNode | (ram, 0xa72b48, 8) (ram, 0xa72b48, 8), (const, 0x21b, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x49445c | 178 |
| expr_357 | ExprNode | (ram, 0xa72b50, 8) (ram, 0xa72b50, 8), (const, 0x21b, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x49445c | 179 |
| expr_359 | ExprNode | (ram, 0xa72b58, 8) (ram, 0xa72b58, 8), (const, 0x21b, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x49445c | 180 |
| expr_361 | ExprNode | (ram, 0xa72b60, 8) (ram, 0xa72b60, 8), (const, 0x21b, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x49445c | 181 |
| expr_363 | ExprNode | (ram, 0xa72b68, 8) (ram, 0xa72b68, 8), (const, 0x21b, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x49445c | 182 |
| expr_365 | ExprNode | (ram, 0xa72b70, 8) (ram, 0xa72b70, 8), (const, 0x21b, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x49445c | 183 |
| expr_367 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (const, 0x21b, 4) | — | — |
| stmt_368 | StmtNode | load | 0x494460 | 184 |
| expr_369 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x494464 | 185 |
| expr_371 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x494464 | 186 |
| expr_373 | ExprNode | (unique, 0x100000ad, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x494468 | 187 |
| expr_375 | ExprNode | (unique, 0x31500, 1) (unique, 0x100000ad, 1), (const, 0x0, 1) | — | — |
| stmt_376 | StmtNode | branch | 0x494468 | 188 |
| expr_377 | ExprNode | None (ram, 0x4945e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_378 | StmtNode | call | 0x494470 | 189 |
| expr_379 | ExprNode | None (ram, 0x4949e0, 8), (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x494470 | 190 |
| expr_381 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (const, 0x225, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x494470 | 191 |
| expr_383 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0x225, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x494470 | 192 |
| expr_385 | ExprNode | (ram, 0x95ebdc, 4) (ram, 0x95ebdc, 4), (const, 0x225, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x494470 | 193 |
| expr_387 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x225, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x494470 | 194 |
| expr_389 | ExprNode | (ram, 0xa72a98, 4) (ram, 0xa72a98, 4), (const, 0x225, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x494470 | 195 |
| expr_391 | ExprNode | (ram, 0xa72b38, 8) (ram, 0xa72b38, 8), (const, 0x225, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x494470 | 196 |
| expr_393 | ExprNode | (ram, 0xa72b40, 8) (ram, 0xa72b40, 8), (const, 0x225, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x494470 | 197 |
| expr_395 | ExprNode | (ram, 0xa72b48, 8) (ram, 0xa72b48, 8), (const, 0x225, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x494470 | 198 |
| expr_397 | ExprNode | (ram, 0xa72b50, 8) (ram, 0xa72b50, 8), (const, 0x225, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x494470 | 199 |
| expr_399 | ExprNode | (ram, 0xa72b58, 8) (ram, 0xa72b58, 8), (const, 0x225, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x494470 | 200 |
| expr_401 | ExprNode | (ram, 0xa72b60, 8) (ram, 0xa72b60, 8), (const, 0x225, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x494470 | 201 |
| expr_403 | ExprNode | (ram, 0xa72b68, 8) (ram, 0xa72b68, 8), (const, 0x225, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x494470 | 202 |
| expr_405 | ExprNode | (ram, 0xa72b70, 8) (ram, 0xa72b70, 8), (const, 0x225, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x494470 | 203 |
| expr_407 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (const, 0x225, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x494474 | 204 |
| expr_409 | ExprNode | None (ram, 0x4945e0, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x494478 | 205 |
| expr_411 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4), (register... | — | — |
| stmt_412 | StmtNode | assignment | 0x494478 | 206 |
| expr_413 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x100002f5, 8), (unique, 0x100002fd, 8), (un... | — | — |
| stmt_414 | StmtNode | assignment | 0x494478 | 207 |
| expr_415 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x494478 | 208 |
| expr_417 | ExprNode | (ram, 0x95ebdc, 4) (ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x494478 | 209 |
| expr_419 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x494478 | 210 |
| expr_421 | ExprNode | (ram, 0xa72a98, 4) (ram, 0xa72a98, 4), (ram, 0xa72a98, 4), (ram, 0xa72a98, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x494478 | 211 |
| expr_423 | ExprNode | (ram, 0xa72b38, 8) (ram, 0xa72b38, 8), (ram, 0xa72b38, 8), (ram, 0xa72b38, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x494478 | 212 |
| expr_425 | ExprNode | (ram, 0xa72b40, 8) (ram, 0xa72b40, 8), (ram, 0xa72b40, 8), (ram, 0xa72b40, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x494478 | 213 |
| expr_427 | ExprNode | (ram, 0xa72b48, 8) (ram, 0xa72b48, 8), (ram, 0xa72b48, 8), (ram, 0xa72b48, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x494478 | 214 |
| expr_429 | ExprNode | (ram, 0xa72b50, 8) (ram, 0xa72b50, 8), (ram, 0xa72b50, 8), (ram, 0xa72b50, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x494478 | 215 |
| expr_431 | ExprNode | (ram, 0xa72b58, 8) (ram, 0xa72b58, 8), (ram, 0xa72b58, 8), (ram, 0xa72b58, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x494478 | 216 |
| expr_433 | ExprNode | (ram, 0xa72b60, 8) (ram, 0xa72b60, 8), (ram, 0xa72b60, 8), (ram, 0xa72b60, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x494478 | 217 |
| expr_435 | ExprNode | (ram, 0xa72b68, 8) (ram, 0xa72b68, 8), (ram, 0xa72b68, 8), (ram, 0xa72b68, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x494478 | 218 |
| expr_437 | ExprNode | (ram, 0xa72b70, 8) (ram, 0xa72b70, 8), (ram, 0xa72b70, 8), (ram, 0xa72b70, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x494478 | 219 |
| expr_439 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x494478 | 220 |
| expr_441 | ExprNode | (register, 0x4040, 8) (unique, 0x1000030d, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x49447c | 221 |
| expr_443 | ExprNode | (unique, 0x100000f9, 8) (const, 0x0, 8), (const, 0xa72aa0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x494480 | 222 |
| expr_445 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100000f9, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_446 | StmtNode | assignment | 0x494480 | 223 |
| expr_447 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x494480 | 224 |
| expr_449 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001c1, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_450 | StmtNode | load | 0x494484 | 225 |
| expr_451 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x494488 | 226 |
| expr_453 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_454 | StmtNode | branch | 0x49448c | 227 |
| expr_455 | ExprNode | None (ram, 0x4945e0, 1), (register, 0x108, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x494498 | 228 |
| expr_457 | ExprNode | (register, 0x40d0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x494498 | 229 |
| expr_459 | ExprNode | (register, 0x40d0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x494498 | 230 |
| expr_461 | ExprNode | (register, 0x40d0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x494498 | 231 |
| expr_463 | ExprNode | (register, 0x40d0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_464 | StmtNode | load | 0x4944a4 | 232 |
| expr_465 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x4944a4 | 233 |
| expr_467 | ExprNode | (unique, 0x100000c9, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x4944a4 | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49435c | (register, 0x4000, 4) = (ram, 0x32ad40, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x32ad40, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x49435c | (register, 0x4010, 4) = indirect((register, 0x4010, 4), (const, 0x2e, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (const, 0x2e, 4) | inferred |
| 2 | 0x49435c | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x2e, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x2e, 4) | inferred |
| 3 | 0x49435c | (ram, 0x95ebdc, 4) = indirect((ram, 0x95ebdc, 4), (const, 0x2e, 4)) | (ram, 0x95ebdc, 4) | (ram, 0x95ebdc, 4), (const, 0x2e, 4) | inferred |
| 4 | 0x49435c | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x2e, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x2e, 4) | inferred |
| 5 | 0x49435c | (ram, 0xa72a98, 4) = indirect((ram, 0xa72a98, 4), (const, 0x2e, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (const, 0x2e, 4) | inferred |
| 6 | 0x49435c | (ram, 0xa72b38, 8) = indirect((ram, 0xa72b38, 8), (const, 0x2e, 4)) | (ram, 0xa72b38, 8) | (ram, 0xa72b38, 8), (const, 0x2e, 4) | inferred |
| 7 | 0x49435c | (ram, 0xa72b40, 8) = indirect((ram, 0xa72b40, 8), (const, 0x2e, 4)) | (ram, 0xa72b40, 8) | (ram, 0xa72b40, 8), (const, 0x2e, 4) | inferred |
| 8 | 0x49435c | (ram, 0xa72b48, 8) = indirect((ram, 0xa72b48, 8), (const, 0x2e, 4)) | (ram, 0xa72b48, 8) | (ram, 0xa72b48, 8), (const, 0x2e, 4) | inferred |
| 9 | 0x49435c | (ram, 0xa72b50, 8) = indirect((ram, 0xa72b50, 8), (const, 0x2e, 4)) | (ram, 0xa72b50, 8) | (ram, 0xa72b50, 8), (const, 0x2e, 4) | inferred |
| 10 | 0x49435c | (ram, 0xa72b58, 8) = indirect((ram, 0xa72b58, 8), (const, 0x2e, 4)) | (ram, 0xa72b58, 8) | (ram, 0xa72b58, 8), (const, 0x2e, 4) | inferred |
| 11 | 0x49435c | (ram, 0xa72b60, 8) = indirect((ram, 0xa72b60, 8), (const, 0x2e, 4)) | (ram, 0xa72b60, 8) | (ram, 0xa72b60, 8), (const, 0x2e, 4) | inferred |
| 12 | 0x49435c | (ram, 0xa72b68, 8) = indirect((ram, 0xa72b68, 8), (const, 0x2e, 4)) | (ram, 0xa72b68, 8) | (ram, 0xa72b68, 8), (const, 0x2e, 4) | inferred |
| 13 | 0x49435c | (ram, 0xa72b70, 8) = indirect((ram, 0xa72b70, 8), (const, 0x2e, 4)) | (ram, 0xa72b70, 8) | (ram, 0xa72b70, 8), (const, 0x2e, 4) | inferred |
| 14 | 0x49435c | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x2e, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x2e, 4) | inferred |
| 15 | 0x49435c | (unique, 0x100002f1, 4) = copy((ram, 0xa72a98, 4)) | (unique, 0x100002f1, 4) | (ram, 0xa72a98, 4) | inferred |
| 16 | 0x494364 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 17 | 0x494368 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x49436c | if ((register, 0x108, 1)) goto (ram, 0x494628, 1) |  | (ram, 0x494628, 1), (register, 0x108, 1) | inferred |
| 19 | 0x494370 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xfa, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xfa, 4) | inferred |
| 20 | 0x494374 | if ((register, 0x108, 1)) goto (ram, 0x494628, 1) |  | (ram, 0x494628, 1), (register, 0x108, 1) | inferred |
| 21 | 0x494378 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 22 | 0x494378 | if ((unique, 0x31300, 1)) goto (ram, 0x4943d8, 1) |  | (ram, 0x4943d8, 1), (unique, 0x31300, 1) | inferred |
| 23 | 0x494388 | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 24 | 0x494388 | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 25 | 0x494388 | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 26 | 0x494388 | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 27 | 0x494388 | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 28 | 0x494388 | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 29 | 0x49438c | (unique, 0x100000f1, 8) = ptrsub((const, 0x0, 8), (const, 0xa72aa0, 8)) | (unique, 0x100000f1, 8) | (const, 0x0, 8), (const, 0xa72aa0, 8) | inferred |
| 30 | 0x49438c | (register, 0x40a0, 8) = ptradd((unique, 0x100000f1, 8), (unique, 0x100002d1, 8), (const, 0x98, 8)) | (register, 0x40a0, 8) | (unique, 0x100000f1, 8), (unique, 0x100002d1, 8), (const, 0x98, 8) | inferred |
| 31 | 0x49438c | (unique, 0x100002d1, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100002d1, 8) | (register, 0x4000, 4) | inferred |
| 32 | 0x49438c | (unique, 0x100002d9, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100002d9, 8) | (register, 0x4000, 4) | inferred |
| 33 | 0x494394 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 34 | 0x494394 | (unique, 0x10000131, 8) = ptrsub((const, 0x0, 8), (const, 0xa72aa0, 8)) | (unique, 0x10000131, 8) | (const, 0x0, 8), (const, 0xa72aa0, 8) | inferred |
| 35 | 0x494394 | (unique, 0x10000201, 8) = ptradd((unique, 0x10000131, 8), (unique, 0x100002d9, 8), (const, 0x98, 8)) | (unique, 0x10000201, 8) | (unique, 0x10000131, 8), (unique, 0x100002d9, 8), (const, 0x98, 8) | inferred |
| 36 | 0x494394 | (register, 0x4048, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x80, 8)) | (register, 0x4048, 8) | (unique, 0x10000201, 8), (const, 0x80, 8) | inferred |
| 37 | 0x494398 | (register, 0x108, 1) = int_equal((unique, 0x49300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (const, 0x2, 4) | inferred |
| 38 | 0x4943a0 | if ((register, 0x108, 1)) goto (ram, 0x494410, 1) |  | (ram, 0x494410, 1), (register, 0x108, 1) | inferred |
| 39 | 0x4943a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000299, 8) | exact |
| 40 | 0x4943a4 | (unique, 0x10000299, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4943a8 | *((register, 0x4048, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 4) | exact |
| 42 | 0x4943a8 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x6a, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x6a, 4) | inferred |
| 43 | 0x4943a8 | (ram, 0x95ebdc, 4) = indirect((ram, 0x95ebdc, 4), (const, 0x6a, 4)) | (ram, 0x95ebdc, 4) | (ram, 0x95ebdc, 4), (const, 0x6a, 4) | inferred |
| 44 | 0x4943a8 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x6a, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x6a, 4) | inferred |
| 45 | 0x4943a8 | (ram, 0xa72a98, 4) = indirect((ram, 0xa72a98, 4), (const, 0x6a, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (const, 0x6a, 4) | inferred |
| 46 | 0x4943a8 | (ram, 0xa72b38, 8) = indirect((ram, 0xa72b38, 8), (const, 0x6a, 4)) | (ram, 0xa72b38, 8) | (ram, 0xa72b38, 8), (const, 0x6a, 4) | inferred |
| 47 | 0x4943a8 | (ram, 0xa72b40, 8) = indirect((ram, 0xa72b40, 8), (const, 0x6a, 4)) | (ram, 0xa72b40, 8) | (ram, 0xa72b40, 8), (const, 0x6a, 4) | inferred |
| 48 | 0x4943a8 | (ram, 0xa72b48, 8) = indirect((ram, 0xa72b48, 8), (const, 0x6a, 4)) | (ram, 0xa72b48, 8) | (ram, 0xa72b48, 8), (const, 0x6a, 4) | inferred |
| 49 | 0x4943a8 | (ram, 0xa72b50, 8) = indirect((ram, 0xa72b50, 8), (const, 0x6a, 4)) | (ram, 0xa72b50, 8) | (ram, 0xa72b50, 8), (const, 0x6a, 4) | inferred |
| 50 | 0x4943a8 | (ram, 0xa72b58, 8) = indirect((ram, 0xa72b58, 8), (const, 0x6a, 4)) | (ram, 0xa72b58, 8) | (ram, 0xa72b58, 8), (const, 0x6a, 4) | inferred |
| 51 | 0x4943a8 | (ram, 0xa72b60, 8) = indirect((ram, 0xa72b60, 8), (const, 0x6a, 4)) | (ram, 0xa72b60, 8) | (ram, 0xa72b60, 8), (const, 0x6a, 4) | inferred |
| 52 | 0x4943a8 | (ram, 0xa72b68, 8) = indirect((ram, 0xa72b68, 8), (const, 0x6a, 4)) | (ram, 0xa72b68, 8) | (ram, 0xa72b68, 8), (const, 0x6a, 4) | inferred |
| 53 | 0x4943a8 | (ram, 0xa72b70, 8) = indirect((ram, 0xa72b70, 8), (const, 0x6a, 4)) | (ram, 0xa72b70, 8) | (ram, 0xa72b70, 8), (const, 0x6a, 4) | inferred |
| 54 | 0x4943a8 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x6a, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x6a, 4) | inferred |
| 55 | 0x4943bc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x4943bc | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 57 | 0x4943bc | (unique, 0x10000101, 8) = ptrsub((const, 0x0, 8), (const, 0xa72aa0, 8)) | (unique, 0x10000101, 8) | (const, 0x0, 8), (const, 0xa72aa0, 8) | inferred |
| 58 | 0x4943bc | (unique, 0x10000211, 8) = ptradd((unique, 0x10000101, 8), (register, 0x40c0, 8), (const, 0x98, 8)) | (unique, 0x10000211, 8) | (unique, 0x10000101, 8), (register, 0x40c0, 8), (const, 0x98, 8) | inferred |
| 59 | 0x4943bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x10000211, 8), (const, 0x40, 8) | inferred |
| 60 | 0x4943c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 61 | 0x4943c0 | (unique, 0x10000161, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bd8, 8)) | (unique, 0x10000161, 8) | (const, 0x0, 8), (const, 0xa72bd8, 8) | inferred |
| 62 | 0x4943c0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000161, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000161, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 63 | 0x4943c4 | (unique, 0x8800, 8) = int_mult((register, 0x4048, 8), (const, 0x800, 8)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x800, 8) | inferred |
| 64 | 0x4943c4 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (unique, 0x8800, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x8800, 8), (const, 0x1, 8) | inferred |
| 65 | 0x4943c8 | (ram, 0x495948, 8)((unique, 0x24100, 8), (unique, 0x48f00, 4)) |  | (ram, 0x495948, 8), (unique, 0x24100, 8), (unique, 0x48f00, 4) | inferred |
| 66 | 0x4943c8 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x82, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x82, 4) | inferred |
| 67 | 0x4943c8 | (ram, 0x95ebdc, 4) = indirect((ram, 0x95ebdc, 4), (const, 0x82, 4)) | (ram, 0x95ebdc, 4) | (ram, 0x95ebdc, 4), (const, 0x82, 4) | inferred |
| 68 | 0x4943c8 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x82, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x82, 4) | inferred |
| 69 | 0x4943c8 | (ram, 0xa72a98, 4) = indirect((ram, 0xa72a98, 4), (const, 0x82, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (const, 0x82, 4) | inferred |
| 70 | 0x4943c8 | (ram, 0xa72b38, 8) = indirect((ram, 0xa72b38, 8), (const, 0x82, 4)) | (ram, 0xa72b38, 8) | (ram, 0xa72b38, 8), (const, 0x82, 4) | inferred |
| 71 | 0x4943c8 | (ram, 0xa72b40, 8) = indirect((ram, 0xa72b40, 8), (const, 0x82, 4)) | (ram, 0xa72b40, 8) | (ram, 0xa72b40, 8), (const, 0x82, 4) | inferred |
| 72 | 0x4943c8 | (ram, 0xa72b48, 8) = indirect((ram, 0xa72b48, 8), (const, 0x82, 4)) | (ram, 0xa72b48, 8) | (ram, 0xa72b48, 8), (const, 0x82, 4) | inferred |
| 73 | 0x4943c8 | (ram, 0xa72b50, 8) = indirect((ram, 0xa72b50, 8), (const, 0x82, 4)) | (ram, 0xa72b50, 8) | (ram, 0xa72b50, 8), (const, 0x82, 4) | inferred |
| 74 | 0x4943c8 | (ram, 0xa72b58, 8) = indirect((ram, 0xa72b58, 8), (const, 0x82, 4)) | (ram, 0xa72b58, 8) | (ram, 0xa72b58, 8), (const, 0x82, 4) | inferred |
| 75 | 0x4943c8 | (ram, 0xa72b60, 8) = indirect((ram, 0xa72b60, 8), (const, 0x82, 4)) | (ram, 0xa72b60, 8) | (ram, 0xa72b60, 8), (const, 0x82, 4) | inferred |
| 76 | 0x4943c8 | (ram, 0xa72b68, 8) = indirect((ram, 0xa72b68, 8), (const, 0x82, 4)) | (ram, 0xa72b68, 8) | (ram, 0xa72b68, 8), (const, 0x82, 4) | inferred |
| 77 | 0x4943c8 | (ram, 0xa72b70, 8) = indirect((ram, 0xa72b70, 8), (const, 0x82, 4)) | (ram, 0xa72b70, 8) | (ram, 0xa72b70, 8), (const, 0x82, 4) | inferred |
| 78 | 0x4943c8 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x82, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x82, 4) | inferred |
| 79 | 0x4943d0 | *((unique, 0x100002a1, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a1, 8), (const, 0xffffffff, 4) | exact |
| 80 | 0x4943d0 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x85, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x85, 4) | inferred |
| 81 | 0x4943d0 | (ram, 0x95ebdc, 4) = indirect((ram, 0x95ebdc, 4), (const, 0x85, 4)) | (ram, 0x95ebdc, 4) | (ram, 0x95ebdc, 4), (const, 0x85, 4) | inferred |
| 82 | 0x4943d0 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x85, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x85, 4) | inferred |
| 83 | 0x4943d0 | (ram, 0xa72a98, 4) = indirect((ram, 0xa72a98, 4), (const, 0x85, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (const, 0x85, 4) | inferred |
| 84 | 0x4943d0 | (ram, 0xa72b38, 8) = indirect((ram, 0xa72b38, 8), (const, 0x85, 4)) | (ram, 0xa72b38, 8) | (ram, 0xa72b38, 8), (const, 0x85, 4) | inferred |
| 85 | 0x4943d0 | (ram, 0xa72b40, 8) = indirect((ram, 0xa72b40, 8), (const, 0x85, 4)) | (ram, 0xa72b40, 8) | (ram, 0xa72b40, 8), (const, 0x85, 4) | inferred |
| 86 | 0x4943d0 | (ram, 0xa72b48, 8) = indirect((ram, 0xa72b48, 8), (const, 0x85, 4)) | (ram, 0xa72b48, 8) | (ram, 0xa72b48, 8), (const, 0x85, 4) | inferred |
| 87 | 0x4943d0 | (ram, 0xa72b50, 8) = indirect((ram, 0xa72b50, 8), (const, 0x85, 4)) | (ram, 0xa72b50, 8) | (ram, 0xa72b50, 8), (const, 0x85, 4) | inferred |
| 88 | 0x4943d0 | (ram, 0xa72b58, 8) = indirect((ram, 0xa72b58, 8), (const, 0x85, 4)) | (ram, 0xa72b58, 8) | (ram, 0xa72b58, 8), (const, 0x85, 4) | inferred |
| 89 | 0x4943d0 | (ram, 0xa72b60, 8) = indirect((ram, 0xa72b60, 8), (const, 0x85, 4)) | (ram, 0xa72b60, 8) | (ram, 0xa72b60, 8), (const, 0x85, 4) | inferred |
| 90 | 0x4943d0 | (ram, 0xa72b68, 8) = indirect((ram, 0xa72b68, 8), (const, 0x85, 4)) | (ram, 0xa72b68, 8) | (ram, 0xa72b68, 8), (const, 0x85, 4) | inferred |
| 91 | 0x4943d0 | (ram, 0xa72b70, 8) = indirect((ram, 0xa72b70, 8), (const, 0x85, 4)) | (ram, 0xa72b70, 8) | (ram, 0xa72b70, 8), (const, 0x85, 4) | inferred |
| 92 | 0x4943d0 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x85, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x85, 4) | inferred |
| 93 | 0x4943d0 | (unique, 0x100002a1, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 94 | 0x4943d4 | branch((ram, 0x4945ec, 1)) |  | (ram, 0x4945ec, 1) | inferred |
| 95 | 0x4943ec | (unique, 0x100002e1, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100002e1, 8) | (register, 0x4000, 4) | inferred |
| 96 | 0x4943ec | (unique, 0x100002e9, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100002e9, 8) | (register, 0x4000, 4) | inferred |
| 97 | 0x4943f8 | *((unique, 0xc000, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | exact |
| 98 | 0x4943f8 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x239, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x239, 4) | inferred |
| 99 | 0x4943f8 | (ram, 0x95ebdc, 4) = indirect((ram, 0x95ebdc, 4), (const, 0x239, 4)) | (ram, 0x95ebdc, 4) | (ram, 0x95ebdc, 4), (const, 0x239, 4) | inferred |
| 100 | 0x4943f8 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x239, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x239, 4) | inferred |
| 101 | 0x4943f8 | (ram, 0xa72a98, 4) = indirect((ram, 0xa72a98, 4), (const, 0x239, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (const, 0x239, 4) | inferred |
| 102 | 0x4943f8 | (ram, 0xa72b38, 8) = indirect((ram, 0xa72b38, 8), (const, 0x239, 4)) | (ram, 0xa72b38, 8) | (ram, 0xa72b38, 8), (const, 0x239, 4) | inferred |
| 103 | 0x4943f8 | (ram, 0xa72b40, 8) = indirect((ram, 0xa72b40, 8), (const, 0x239, 4)) | (ram, 0xa72b40, 8) | (ram, 0xa72b40, 8), (const, 0x239, 4) | inferred |
| 104 | 0x4943f8 | (ram, 0xa72b48, 8) = indirect((ram, 0xa72b48, 8), (const, 0x239, 4)) | (ram, 0xa72b48, 8) | (ram, 0xa72b48, 8), (const, 0x239, 4) | inferred |
| 105 | 0x4943f8 | (ram, 0xa72b50, 8) = indirect((ram, 0xa72b50, 8), (const, 0x239, 4)) | (ram, 0xa72b50, 8) | (ram, 0xa72b50, 8), (const, 0x239, 4) | inferred |
| 106 | 0x4943f8 | (ram, 0xa72b58, 8) = indirect((ram, 0xa72b58, 8), (const, 0x239, 4)) | (ram, 0xa72b58, 8) | (ram, 0xa72b58, 8), (const, 0x239, 4) | inferred |
| 107 | 0x4943f8 | (ram, 0xa72b60, 8) = indirect((ram, 0xa72b60, 8), (const, 0x239, 4)) | (ram, 0xa72b60, 8) | (ram, 0xa72b60, 8), (const, 0x239, 4) | inferred |
| 108 | 0x4943f8 | (ram, 0xa72b68, 8) = indirect((ram, 0xa72b68, 8), (const, 0x239, 4)) | (ram, 0xa72b68, 8) | (ram, 0xa72b68, 8), (const, 0x239, 4) | inferred |
| 109 | 0x4943f8 | (ram, 0xa72b70, 8) = indirect((ram, 0xa72b70, 8), (const, 0x239, 4)) | (ram, 0xa72b70, 8) | (ram, 0xa72b70, 8), (const, 0x239, 4) | inferred |
| 110 | 0x4943f8 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x239, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x239, 4) | inferred |
| 111 | 0x4943f8 | (unique, 0x10000141, 8) = ptrsub((const, 0x0, 8), (const, 0xa72aa0, 8)) | (unique, 0x10000141, 8) | (const, 0x0, 8), (const, 0xa72aa0, 8) | inferred |
| 112 | 0x4943f8 | (unique, 0x10000221, 8) = ptradd((unique, 0x10000141, 8), (unique, 0x100002e1, 8), (const, 0x98, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000141, 8), (unique, 0x100002e1, 8), (const, 0x98, 8) | inferred |
| 113 | 0x4943f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (unique, 0x10000221, 8), (const, 0x80, 8) | inferred |
| 114 | 0x4943fc | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 115 | 0x4943fc | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x23b, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x23b, 4) | inferred |
| 116 | 0x4943fc | (ram, 0x95ebdc, 4) = indirect((ram, 0x95ebdc, 4), (const, 0x23b, 4)) | (ram, 0x95ebdc, 4) | (ram, 0x95ebdc, 4), (const, 0x23b, 4) | inferred |
| 117 | 0x4943fc | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x23b, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x23b, 4) | inferred |
| 118 | 0x4943fc | (ram, 0xa72a98, 4) = indirect((ram, 0xa72a98, 4), (const, 0x23b, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (const, 0x23b, 4) | inferred |
| 119 | 0x4943fc | (ram, 0xa72b38, 8) = indirect((ram, 0xa72b38, 8), (const, 0x23b, 4)) | (ram, 0xa72b38, 8) | (ram, 0xa72b38, 8), (const, 0x23b, 4) | inferred |
| 120 | 0x4943fc | (ram, 0xa72b40, 8) = indirect((ram, 0xa72b40, 8), (const, 0x23b, 4)) | (ram, 0xa72b40, 8) | (ram, 0xa72b40, 8), (const, 0x23b, 4) | inferred |
| 121 | 0x4943fc | (ram, 0xa72b48, 8) = indirect((ram, 0xa72b48, 8), (const, 0x23b, 4)) | (ram, 0xa72b48, 8) | (ram, 0xa72b48, 8), (const, 0x23b, 4) | inferred |
| 122 | 0x4943fc | (ram, 0xa72b50, 8) = indirect((ram, 0xa72b50, 8), (const, 0x23b, 4)) | (ram, 0xa72b50, 8) | (ram, 0xa72b50, 8), (const, 0x23b, 4) | inferred |
| 123 | 0x4943fc | (ram, 0xa72b58, 8) = indirect((ram, 0xa72b58, 8), (const, 0x23b, 4)) | (ram, 0xa72b58, 8) | (ram, 0xa72b58, 8), (const, 0x23b, 4) | inferred |
| 124 | 0x4943fc | (ram, 0xa72b60, 8) = indirect((ram, 0xa72b60, 8), (const, 0x23b, 4)) | (ram, 0xa72b60, 8) | (ram, 0xa72b60, 8), (const, 0x23b, 4) | inferred |
| 125 | 0x4943fc | (ram, 0xa72b68, 8) = indirect((ram, 0xa72b68, 8), (const, 0x23b, 4)) | (ram, 0xa72b68, 8) | (ram, 0xa72b68, 8), (const, 0x23b, 4) | inferred |
| 126 | 0x4943fc | (ram, 0xa72b70, 8) = indirect((ram, 0xa72b70, 8), (const, 0x23b, 4)) | (ram, 0xa72b70, 8) | (ram, 0xa72b70, 8), (const, 0x23b, 4) | inferred |
| 127 | 0x4943fc | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x23b, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x23b, 4) | inferred |
| 128 | 0x4943fc | (unique, 0x10000151, 8) = ptrsub((const, 0x0, 8), (const, 0xa72aa0, 8)) | (unique, 0x10000151, 8) | (const, 0x0, 8), (const, 0xa72aa0, 8) | inferred |
| 129 | 0x4943fc | (unique, 0x10000231, 8) = ptradd((unique, 0x10000151, 8), (unique, 0x100002e9, 8), (const, 0x98, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000151, 8), (unique, 0x100002e9, 8), (const, 0x98, 8) | inferred |
| 130 | 0x4943fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (unique, 0x10000231, 8), (const, 0x94, 8) | inferred |
| 131 | 0x494400 | (register, 0x108, 1) = int_notequal((unique, 0x100002f1, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x100002f1, 4), (const, 0xffffffff, 4) | inferred |
| 132 | 0x494404 | if ((register, 0x108, 1)) goto (ram, 0x494444, 1) |  | (ram, 0x494444, 1), (register, 0x108, 1) | inferred |
| 133 | 0x494414 | *((register, 0x4048, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 4) | exact |
| 134 | 0x494414 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0xed, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0xed, 4) | inferred |
| 135 | 0x494414 | (ram, 0x95ebdc, 4) = indirect((ram, 0x95ebdc, 4), (const, 0xed, 4)) | (ram, 0x95ebdc, 4) | (ram, 0x95ebdc, 4), (const, 0xed, 4) | inferred |
| 136 | 0x494414 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0xed, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0xed, 4) | inferred |
| 137 | 0x494414 | (ram, 0xa72a98, 4) = indirect((ram, 0xa72a98, 4), (const, 0xed, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (const, 0xed, 4) | inferred |
| 138 | 0x494414 | (ram, 0xa72b38, 8) = indirect((ram, 0xa72b38, 8), (const, 0xed, 4)) | (ram, 0xa72b38, 8) | (ram, 0xa72b38, 8), (const, 0xed, 4) | inferred |
| 139 | 0x494414 | (ram, 0xa72b40, 8) = indirect((ram, 0xa72b40, 8), (const, 0xed, 4)) | (ram, 0xa72b40, 8) | (ram, 0xa72b40, 8), (const, 0xed, 4) | inferred |
| 140 | 0x494414 | (ram, 0xa72b48, 8) = indirect((ram, 0xa72b48, 8), (const, 0xed, 4)) | (ram, 0xa72b48, 8) | (ram, 0xa72b48, 8), (const, 0xed, 4) | inferred |
| 141 | 0x494414 | (ram, 0xa72b50, 8) = indirect((ram, 0xa72b50, 8), (const, 0xed, 4)) | (ram, 0xa72b50, 8) | (ram, 0xa72b50, 8), (const, 0xed, 4) | inferred |
| 142 | 0x494414 | (ram, 0xa72b58, 8) = indirect((ram, 0xa72b58, 8), (const, 0xed, 4)) | (ram, 0xa72b58, 8) | (ram, 0xa72b58, 8), (const, 0xed, 4) | inferred |
| 143 | 0x494414 | (ram, 0xa72b60, 8) = indirect((ram, 0xa72b60, 8), (const, 0xed, 4)) | (ram, 0xa72b60, 8) | (ram, 0xa72b60, 8), (const, 0xed, 4) | inferred |
| 144 | 0x494414 | (ram, 0xa72b68, 8) = indirect((ram, 0xa72b68, 8), (const, 0xed, 4)) | (ram, 0xa72b68, 8) | (ram, 0xa72b68, 8), (const, 0xed, 4) | inferred |
| 145 | 0x494414 | (ram, 0xa72b70, 8) = indirect((ram, 0xa72b70, 8), (const, 0xed, 4)) | (ram, 0xa72b70, 8) | (ram, 0xa72b70, 8), (const, 0xed, 4) | inferred |
| 146 | 0x494414 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0xed, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0xed, 4) | inferred |
| 147 | 0x494428 | (unique, 0x10000111, 8) = ptrsub((const, 0x0, 8), (const, 0xa72aa0, 8)) | (unique, 0x10000111, 8) | (const, 0x0, 8), (const, 0xa72aa0, 8) | inferred |
| 148 | 0x494428 | (unique, 0x10000241, 8) = ptradd((unique, 0x10000111, 8), (register, 0x40c0, 8), (const, 0x98, 8)) | (unique, 0x10000241, 8) | (unique, 0x10000111, 8), (register, 0x40c0, 8), (const, 0x98, 8) | inferred |
| 149 | 0x494428 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (unique, 0x10000241, 8), (const, 0x40, 8) | inferred |
| 150 | 0x49443c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 151 | 0x494440 | branch((ram, 0x494478, 1)) |  | (ram, 0x494478, 1) | inferred |
| 152 | 0x494440 | (unique, 0x100002f5, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002f5, 8) | (register, 0x4040, 8) | inferred |
| 153 | 0x49444c | (ram, 0x494220, 8)((register, 0x4000, 4)) |  | (ram, 0x494220, 8), (register, 0x4000, 4) | inferred |
| 154 | 0x49444c | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x24e, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x24e, 4) | inferred |
| 155 | 0x49444c | (ram, 0x95ebdc, 4) = indirect((ram, 0x95ebdc, 4), (const, 0x24e, 4)) | (ram, 0x95ebdc, 4) | (ram, 0x95ebdc, 4), (const, 0x24e, 4) | inferred |
| 156 | 0x49444c | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x24e, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x24e, 4) | inferred |
| 157 | 0x49444c | (ram, 0xa72a98, 4) = indirect((unique, 0x10000315, 4), (const, 0x24e, 4)) | (ram, 0xa72a98, 4) | (unique, 0x10000315, 4), (const, 0x24e, 4) | inferred |
| 158 | 0x49444c | (ram, 0xa72b38, 8) = indirect((ram, 0xa72b38, 8), (const, 0x24e, 4)) | (ram, 0xa72b38, 8) | (ram, 0xa72b38, 8), (const, 0x24e, 4) | inferred |
| 159 | 0x49444c | (ram, 0xa72b40, 8) = indirect((ram, 0xa72b40, 8), (const, 0x24e, 4)) | (ram, 0xa72b40, 8) | (ram, 0xa72b40, 8), (const, 0x24e, 4) | inferred |
| 160 | 0x49444c | (ram, 0xa72b48, 8) = indirect((ram, 0xa72b48, 8), (const, 0x24e, 4)) | (ram, 0xa72b48, 8) | (ram, 0xa72b48, 8), (const, 0x24e, 4) | inferred |
| 161 | 0x49444c | (ram, 0xa72b50, 8) = indirect((ram, 0xa72b50, 8), (const, 0x24e, 4)) | (ram, 0xa72b50, 8) | (ram, 0xa72b50, 8), (const, 0x24e, 4) | inferred |
| 162 | 0x49444c | (ram, 0xa72b58, 8) = indirect((ram, 0xa72b58, 8), (const, 0x24e, 4)) | (ram, 0xa72b58, 8) | (ram, 0xa72b58, 8), (const, 0x24e, 4) | inferred |
| 163 | 0x49444c | (ram, 0xa72b60, 8) = indirect((ram, 0xa72b60, 8), (const, 0x24e, 4)) | (ram, 0xa72b60, 8) | (ram, 0xa72b60, 8), (const, 0x24e, 4) | inferred |
| 164 | 0x49444c | (ram, 0xa72b68, 8) = indirect((ram, 0xa72b68, 8), (const, 0x24e, 4)) | (ram, 0xa72b68, 8) | (ram, 0xa72b68, 8), (const, 0x24e, 4) | inferred |
| 165 | 0x49444c | (ram, 0xa72b70, 8) = indirect((ram, 0xa72b70, 8), (const, 0x24e, 4)) | (ram, 0xa72b70, 8) | (ram, 0xa72b70, 8), (const, 0x24e, 4) | inferred |
| 166 | 0x49444c | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x24e, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x24e, 4) | inferred |
| 167 | 0x49444c | (unique, 0x10000315, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000315, 4) | (register, 0x4000, 4) | inferred |
| 168 | 0x494450 | branch((ram, 0x494624, 1)) |  | (ram, 0x494624, 1) | inferred |
| 169 | 0x49445c | (ram, 0x491ff0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x491ff0, 8), (unique, 0x48f00, 4) | inferred |
| 170 | 0x49445c | (register, 0x4010, 4) = indirect((register, 0x4010, 4), (const, 0x21b, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (const, 0x21b, 4) | inferred |
| 171 | 0x49445c | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x21b, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x21b, 4) | inferred |
| 172 | 0x49445c | (ram, 0x95ebdc, 4) = indirect((ram, 0x95ebdc, 4), (const, 0x21b, 4)) | (ram, 0x95ebdc, 4) | (ram, 0x95ebdc, 4), (const, 0x21b, 4) | inferred |
| 173 | 0x49445c | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x21b, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x21b, 4) | inferred |
| 174 | 0x49445c | (ram, 0xa72a98, 4) = indirect((ram, 0xa72a98, 4), (const, 0x21b, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (const, 0x21b, 4) | inferred |
| 175 | 0x49445c | (ram, 0xa72b38, 8) = indirect((ram, 0xa72b38, 8), (const, 0x21b, 4)) | (ram, 0xa72b38, 8) | (ram, 0xa72b38, 8), (const, 0x21b, 4) | inferred |
| 176 | 0x49445c | (ram, 0xa72b40, 8) = indirect((ram, 0xa72b40, 8), (const, 0x21b, 4)) | (ram, 0xa72b40, 8) | (ram, 0xa72b40, 8), (const, 0x21b, 4) | inferred |
| 177 | 0x49445c | (ram, 0xa72b48, 8) = indirect((ram, 0xa72b48, 8), (const, 0x21b, 4)) | (ram, 0xa72b48, 8) | (ram, 0xa72b48, 8), (const, 0x21b, 4) | inferred |
| 178 | 0x49445c | (ram, 0xa72b50, 8) = indirect((ram, 0xa72b50, 8), (const, 0x21b, 4)) | (ram, 0xa72b50, 8) | (ram, 0xa72b50, 8), (const, 0x21b, 4) | inferred |
| 179 | 0x49445c | (ram, 0xa72b58, 8) = indirect((ram, 0xa72b58, 8), (const, 0x21b, 4)) | (ram, 0xa72b58, 8) | (ram, 0xa72b58, 8), (const, 0x21b, 4) | inferred |
| 180 | 0x49445c | (ram, 0xa72b60, 8) = indirect((ram, 0xa72b60, 8), (const, 0x21b, 4)) | (ram, 0xa72b60, 8) | (ram, 0xa72b60, 8), (const, 0x21b, 4) | inferred |
| 181 | 0x49445c | (ram, 0xa72b68, 8) = indirect((ram, 0xa72b68, 8), (const, 0x21b, 4)) | (ram, 0xa72b68, 8) | (ram, 0xa72b68, 8), (const, 0x21b, 4) | inferred |
| 182 | 0x49445c | (ram, 0xa72b70, 8) = indirect((ram, 0xa72b70, 8), (const, 0x21b, 4)) | (ram, 0xa72b70, 8) | (ram, 0xa72b70, 8), (const, 0x21b, 4) | inferred |
| 183 | 0x49445c | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x21b, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x21b, 4) | inferred |
| 184 | 0x494460 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 185 | 0x494464 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 186 | 0x494464 | (unique, 0x100000ad, 1) = int_and((unique, 0x4a100, 1), (const, 0x6, 1)) | (unique, 0x100000ad, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 187 | 0x494468 | (unique, 0x31500, 1) = int_notequal((unique, 0x100000ad, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x100000ad, 1), (const, 0x0, 1) | inferred |
| 188 | 0x494468 | if ((unique, 0x31500, 1)) goto (ram, 0x4945e0, 1) |  | (ram, 0x4945e0, 1), (unique, 0x31500, 1) | inferred |
| 189 | 0x494470 | (ram, 0x4949e0, 8)((unique, 0x48f00, 4), (register, 0x4008, 4)) |  | (ram, 0x4949e0, 8), (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 190 | 0x494470 | (register, 0x4010, 4) = indirect((register, 0x4010, 4), (const, 0x225, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (const, 0x225, 4) | inferred |
| 191 | 0x494470 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x225, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x225, 4) | inferred |
| 192 | 0x494470 | (ram, 0x95ebdc, 4) = indirect((ram, 0x95ebdc, 4), (const, 0x225, 4)) | (ram, 0x95ebdc, 4) | (ram, 0x95ebdc, 4), (const, 0x225, 4) | inferred |
| 193 | 0x494470 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x225, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x225, 4) | inferred |
| 194 | 0x494470 | (ram, 0xa72a98, 4) = indirect((ram, 0xa72a98, 4), (const, 0x225, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (const, 0x225, 4) | inferred |
| 195 | 0x494470 | (ram, 0xa72b38, 8) = indirect((ram, 0xa72b38, 8), (const, 0x225, 4)) | (ram, 0xa72b38, 8) | (ram, 0xa72b38, 8), (const, 0x225, 4) | inferred |
| 196 | 0x494470 | (ram, 0xa72b40, 8) = indirect((ram, 0xa72b40, 8), (const, 0x225, 4)) | (ram, 0xa72b40, 8) | (ram, 0xa72b40, 8), (const, 0x225, 4) | inferred |
| 197 | 0x494470 | (ram, 0xa72b48, 8) = indirect((ram, 0xa72b48, 8), (const, 0x225, 4)) | (ram, 0xa72b48, 8) | (ram, 0xa72b48, 8), (const, 0x225, 4) | inferred |
| 198 | 0x494470 | (ram, 0xa72b50, 8) = indirect((ram, 0xa72b50, 8), (const, 0x225, 4)) | (ram, 0xa72b50, 8) | (ram, 0xa72b50, 8), (const, 0x225, 4) | inferred |
| 199 | 0x494470 | (ram, 0xa72b58, 8) = indirect((ram, 0xa72b58, 8), (const, 0x225, 4)) | (ram, 0xa72b58, 8) | (ram, 0xa72b58, 8), (const, 0x225, 4) | inferred |
| 200 | 0x494470 | (ram, 0xa72b60, 8) = indirect((ram, 0xa72b60, 8), (const, 0x225, 4)) | (ram, 0xa72b60, 8) | (ram, 0xa72b60, 8), (const, 0x225, 4) | inferred |
| 201 | 0x494470 | (ram, 0xa72b68, 8) = indirect((ram, 0xa72b68, 8), (const, 0x225, 4)) | (ram, 0xa72b68, 8) | (ram, 0xa72b68, 8), (const, 0x225, 4) | inferred |
| 202 | 0x494470 | (ram, 0xa72b70, 8) = indirect((ram, 0xa72b70, 8), (const, 0x225, 4)) | (ram, 0xa72b70, 8) | (ram, 0xa72b70, 8), (const, 0x225, 4) | inferred |
| 203 | 0x494470 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x225, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x225, 4) | inferred |
| 204 | 0x494474 | branch((ram, 0x4945e0, 1)) |  | (ram, 0x4945e0, 1) | inferred |
| 205 | 0x494478 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 206 | 0x494478 | (unique, 0x1000030d, 8) = phi((unique, 0x100002f5, 8), (unique, 0x100002fd, 8), (unique, 0x10000305, 8)) | (unique, 0x1000030d, 8) | (unique, 0x100002f5, 8), (unique, 0x100002fd, 8), (unique, 0x100003... | inferred |
| 207 | 0x494478 | (ram, 0x95ebd8, 4) = phi((ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4) | inferred |
| 208 | 0x494478 | (ram, 0x95ebdc, 4) = phi((ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4)) | (ram, 0x95ebdc, 4) | (ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4) | inferred |
| 209 | 0x494478 | (ram, 0xa729dc, 4) = phi((ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4) | inferred |
| 210 | 0x494478 | (ram, 0xa72a98, 4) = phi((ram, 0xa72a98, 4), (ram, 0xa72a98, 4), (ram, 0xa72a98, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (ram, 0xa72a98, 4), (ram, 0xa72a98, 4) | inferred |
| 211 | 0x494478 | (ram, 0xa72b38, 8) = phi((ram, 0xa72b38, 8), (ram, 0xa72b38, 8), (ram, 0xa72b38, 8)) | (ram, 0xa72b38, 8) | (ram, 0xa72b38, 8), (ram, 0xa72b38, 8), (ram, 0xa72b38, 8) | inferred |
| 212 | 0x494478 | (ram, 0xa72b40, 8) = phi((ram, 0xa72b40, 8), (ram, 0xa72b40, 8), (ram, 0xa72b40, 8)) | (ram, 0xa72b40, 8) | (ram, 0xa72b40, 8), (ram, 0xa72b40, 8), (ram, 0xa72b40, 8) | inferred |
| 213 | 0x494478 | (ram, 0xa72b48, 8) = phi((ram, 0xa72b48, 8), (ram, 0xa72b48, 8), (ram, 0xa72b48, 8)) | (ram, 0xa72b48, 8) | (ram, 0xa72b48, 8), (ram, 0xa72b48, 8), (ram, 0xa72b48, 8) | inferred |
| 214 | 0x494478 | (ram, 0xa72b50, 8) = phi((ram, 0xa72b50, 8), (ram, 0xa72b50, 8), (ram, 0xa72b50, 8)) | (ram, 0xa72b50, 8) | (ram, 0xa72b50, 8), (ram, 0xa72b50, 8), (ram, 0xa72b50, 8) | inferred |
| 215 | 0x494478 | (ram, 0xa72b58, 8) = phi((ram, 0xa72b58, 8), (ram, 0xa72b58, 8), (ram, 0xa72b58, 8)) | (ram, 0xa72b58, 8) | (ram, 0xa72b58, 8), (ram, 0xa72b58, 8), (ram, 0xa72b58, 8) | inferred |
| 216 | 0x494478 | (ram, 0xa72b60, 8) = phi((ram, 0xa72b60, 8), (ram, 0xa72b60, 8), (ram, 0xa72b60, 8)) | (ram, 0xa72b60, 8) | (ram, 0xa72b60, 8), (ram, 0xa72b60, 8), (ram, 0xa72b60, 8) | inferred |
| 217 | 0x494478 | (ram, 0xa72b68, 8) = phi((ram, 0xa72b68, 8), (ram, 0xa72b68, 8), (ram, 0xa72b68, 8)) | (ram, 0xa72b68, 8) | (ram, 0xa72b68, 8), (ram, 0xa72b68, 8), (ram, 0xa72b68, 8) | inferred |
| 218 | 0x494478 | (ram, 0xa72b70, 8) = phi((ram, 0xa72b70, 8), (ram, 0xa72b70, 8), (ram, 0xa72b70, 8)) | (ram, 0xa72b70, 8) | (ram, 0xa72b70, 8), (ram, 0xa72b70, 8), (ram, 0xa72b70, 8) | inferred |
| 219 | 0x494478 | (ram, 0xa72be8, 1) = phi((ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1) | inferred |
| 220 | 0x494478 | (register, 0x4040, 8) = copy((unique, 0x1000030d, 8)) | (register, 0x4040, 8) | (unique, 0x1000030d, 8) | inferred |
| 221 | 0x49447c | (unique, 0x100000f9, 8) = ptrsub((const, 0x0, 8), (const, 0xa72aa0, 8)) | (unique, 0x100000f9, 8) | (const, 0x0, 8), (const, 0xa72aa0, 8) | inferred |
| 222 | 0x494480 | (unique, 0x100001b9, 8) = ptradd((unique, 0x100000f9, 8), (register, 0x40c0, 8), (const, 0x98, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100000f9, 8), (register, 0x40c0, 8), (const, 0x98, 8) | inferred |
| 223 | 0x494480 | (unique, 0x100001c1, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 224 | 0x494480 | (unique, 0x24100, 8) = ptradd((unique, 0x100001c1, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100001c1, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 225 | 0x494484 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 226 | 0x494488 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 227 | 0x49448c | if ((register, 0x108, 1)) goto (ram, 0x4945e0, 1) |  | (ram, 0x4945e0, 1), (register, 0x108, 1) | inferred |
| 228 | 0x494498 | (register, 0x40d0, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x40d0, 8) | (unique, 0x48f00, 4) | inferred |
| 229 | 0x494498 | (register, 0x40d0, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x40d0, 8) | (unique, 0x48f00, 4) | inferred |
| 230 | 0x494498 | (register, 0x40d0, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x40d0, 8) | (unique, 0x48f00, 4) | inferred |
| 231 | 0x494498 | (register, 0x40d0, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x40d0, 8) | (unique, 0x48f00, 4) | inferred |
| 232 | 0x4944a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 233 | 0x4944a4 | (unique, 0x100000c9, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000c9, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 234 | 0x4944a4 | (unique, 0x10000251, 8) = ptradd((unique, 0x100000c9, 8), (register, 0x40d0, 8), (const, 0x14, 8)) | (unique, 0x10000251, 8) | (unique, 0x100000c9, 8), (register, 0x40d0, 8), (const, 0x14, 8) | inferred |
| 235 | 0x4944a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000251, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000251, 8), (const, 0xc, 8) | inferred |
| 236 | 0x4944b0 | (unique, 0x2800, 1) = int_sless((const, 0x4e1f, 4), (unique, 0x48f00, 4)) | (unique, 0x2800, 1) | (const, 0x4e1f, 4), (unique, 0x48f00, 4) | inferred |
| 237 | 0x4944b0 | if ((unique, 0x2800, 1)) goto (ram, 0x49451c, 1) |  | (ram, 0x49451c, 1), (unique, 0x2800, 1) | inferred |
| 238 | 0x4944bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 239 | 0x4944bc | (unique, 0x10000171, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000171, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 240 | 0x4944bc | (unique, 0xe300, 8) = ptradd((unique, 0x10000171, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000171, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 241 | 0x4944c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002b1, 8) | exact |
| 242 | 0x4944c0 | (unique, 0x100002b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 243 | 0x4944c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 244 | 0x4944c4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 245 | 0x4944c8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 246 | 0x4944c8 | (register, 0x4010, 4) = indirect((register, 0x4010, 4), (const, 0x142, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (const, 0x142, 4) | inferred |
| 247 | 0x4944c8 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x142, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x142, 4) | inferred |
| 248 | 0x4944c8 | (ram, 0x95ebdc, 4) = indirect((ram, 0x95ebdc, 4), (const, 0x142, 4)) | (ram, 0x95ebdc, 4) | (ram, 0x95ebdc, 4), (const, 0x142, 4) | inferred |
| 249 | 0x4944c8 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x142, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x142, 4) | inferred |
| 250 | 0x4944c8 | (ram, 0xa72a98, 4) = indirect((ram, 0xa72a98, 4), (const, 0x142, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (const, 0x142, 4) | inferred |
| 251 | 0x4944c8 | (ram, 0xa72b38, 8) = indirect((ram, 0xa72b38, 8), (const, 0x142, 4)) | (ram, 0xa72b38, 8) | (ram, 0xa72b38, 8), (const, 0x142, 4) | inferred |
| 252 | 0x4944c8 | (ram, 0xa72b40, 8) = indirect((ram, 0xa72b40, 8), (const, 0x142, 4)) | (ram, 0xa72b40, 8) | (ram, 0xa72b40, 8), (const, 0x142, 4) | inferred |
| 253 | 0x4944c8 | (ram, 0xa72b48, 8) = indirect((ram, 0xa72b48, 8), (const, 0x142, 4)) | (ram, 0xa72b48, 8) | (ram, 0xa72b48, 8), (const, 0x142, 4) | inferred |
| 254 | 0x4944c8 | (ram, 0xa72b50, 8) = indirect((ram, 0xa72b50, 8), (const, 0x142, 4)) | (ram, 0xa72b50, 8) | (ram, 0xa72b50, 8), (const, 0x142, 4) | inferred |
| 255 | 0x4944c8 | (ram, 0xa72b58, 8) = indirect((ram, 0xa72b58, 8), (const, 0x142, 4)) | (ram, 0xa72b58, 8) | (ram, 0xa72b58, 8), (const, 0x142, 4) | inferred |
| 256 | 0x4944c8 | (ram, 0xa72b60, 8) = indirect((ram, 0xa72b60, 8), (const, 0x142, 4)) | (ram, 0xa72b60, 8) | (ram, 0xa72b60, 8), (const, 0x142, 4) | inferred |
| 257 | 0x4944c8 | (ram, 0xa72b68, 8) = indirect((ram, 0xa72b68, 8), (const, 0x142, 4)) | (ram, 0xa72b68, 8) | (ram, 0xa72b68, 8), (const, 0x142, 4) | inferred |
| 258 | 0x4944c8 | (ram, 0xa72b70, 8) = indirect((ram, 0xa72b70, 8), (const, 0x142, 4)) | (ram, 0xa72b70, 8) | (ram, 0xa72b70, 8), (const, 0x142, 4) | inferred |
| 259 | 0x4944c8 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x142, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x142, 4) | inferred |
| 260 | 0x4944cc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 261 | 0x4944d0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x6, 4) | inferred |
| 262 | 0x4944d4 | if ((register, 0x108, 1)) goto (ram, 0x49451c, 1) |  | (ram, 0x49451c, 1), (register, 0x108, 1) | inferred |
| 263 | 0x4944e0 | (register, 0x4000, 4) = (ram, 0x31e160, 8)((unique, 0x100000e9, 8)) | (register, 0x4000, 4) | (ram, 0x31e160, 8), (unique, 0x100000e9, 8) | inferred |
| 264 | 0x4944e0 | (register, 0x4010, 4) = indirect((register, 0x4010, 4), (const, 0x155, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (const, 0x155, 4) | inferred |
| 265 | 0x4944e0 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x155, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x155, 4) | inferred |
| 266 | 0x4944e0 | (ram, 0x95ebdc, 4) = indirect((ram, 0x95ebdc, 4), (const, 0x155, 4)) | (ram, 0x95ebdc, 4) | (ram, 0x95ebdc, 4), (const, 0x155, 4) | inferred |
| 267 | 0x4944e0 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x155, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x155, 4) | inferred |
| 268 | 0x4944e0 | (ram, 0xa72a98, 4) = indirect((ram, 0xa72a98, 4), (const, 0x155, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (const, 0x155, 4) | inferred |
| 269 | 0x4944e0 | (ram, 0xa72b38, 8) = indirect((ram, 0xa72b38, 8), (const, 0x155, 4)) | (ram, 0xa72b38, 8) | (ram, 0xa72b38, 8), (const, 0x155, 4) | inferred |
| 270 | 0x4944e0 | (ram, 0xa72b40, 8) = indirect((ram, 0xa72b40, 8), (const, 0x155, 4)) | (ram, 0xa72b40, 8) | (ram, 0xa72b40, 8), (const, 0x155, 4) | inferred |
| 271 | 0x4944e0 | (ram, 0xa72b48, 8) = indirect((ram, 0xa72b48, 8), (const, 0x155, 4)) | (ram, 0xa72b48, 8) | (ram, 0xa72b48, 8), (const, 0x155, 4) | inferred |
| 272 | 0x4944e0 | (ram, 0xa72b50, 8) = indirect((ram, 0xa72b50, 8), (const, 0x155, 4)) | (ram, 0xa72b50, 8) | (ram, 0xa72b50, 8), (const, 0x155, 4) | inferred |
| 273 | 0x4944e0 | (ram, 0xa72b58, 8) = indirect((ram, 0xa72b58, 8), (const, 0x155, 4)) | (ram, 0xa72b58, 8) | (ram, 0xa72b58, 8), (const, 0x155, 4) | inferred |
| 274 | 0x4944e0 | (ram, 0xa72b60, 8) = indirect((ram, 0xa72b60, 8), (const, 0x155, 4)) | (ram, 0xa72b60, 8) | (ram, 0xa72b60, 8), (const, 0x155, 4) | inferred |
| 275 | 0x4944e0 | (ram, 0xa72b68, 8) = indirect((ram, 0xa72b68, 8), (const, 0x155, 4)) | (ram, 0xa72b68, 8) | (ram, 0xa72b68, 8), (const, 0x155, 4) | inferred |
| 276 | 0x4944e0 | (ram, 0xa72b70, 8) = indirect((ram, 0xa72b70, 8), (const, 0x155, 4)) | (ram, 0xa72b70, 8) | (ram, 0xa72b70, 8), (const, 0x155, 4) | inferred |
| 277 | 0x4944e0 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x155, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x155, 4) | inferred |
| 278 | 0x4944e0 | (unique, 0x100000e9, 8) = ptrsub((const, 0x0, 8), (const, 0xa729e2, 8)) | (unique, 0x100000e9, 8) | (const, 0x0, 8), (const, 0xa729e2, 8) | inferred |
| 279 | 0x4944f4 | (unique, 0x2400, 1) = int_sless((register, 0x4000, 4), (ram, 0x95ebdc, 4)) | (unique, 0x2400, 1) | (register, 0x4000, 4), (ram, 0x95ebdc, 4) | inferred |
| 280 | 0x4944f4 | if ((unique, 0x2400, 1)) goto (ram, 0x49451c, 1) |  | (ram, 0x49451c, 1), (unique, 0x2400, 1) | inferred |
| 281 | 0x4944f8 | (register, 0x4000, 1) = (ram, 0x495b10, 8)() | (register, 0x4000, 1) | (ram, 0x495b10, 8) | inferred |
| 282 | 0x4944f8 | (register, 0x4010, 4) = indirect((register, 0x4010, 4), (const, 0x168, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (const, 0x168, 4) | inferred |
| 283 | 0x4944f8 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x168, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x168, 4) | inferred |
| 284 | 0x4944f8 | (ram, 0x95ebdc, 4) = indirect((ram, 0x95ebdc, 4), (const, 0x168, 4)) | (ram, 0x95ebdc, 4) | (ram, 0x95ebdc, 4), (const, 0x168, 4) | inferred |
| 285 | 0x4944f8 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x168, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x168, 4) | inferred |
| 286 | 0x4944f8 | (ram, 0xa72a98, 4) = indirect((ram, 0xa72a98, 4), (const, 0x168, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (const, 0x168, 4) | inferred |
| 287 | 0x4944f8 | (ram, 0xa72b38, 8) = indirect((ram, 0xa72b38, 8), (const, 0x168, 4)) | (ram, 0xa72b38, 8) | (ram, 0xa72b38, 8), (const, 0x168, 4) | inferred |
| 288 | 0x4944f8 | (ram, 0xa72b40, 8) = indirect((ram, 0xa72b40, 8), (const, 0x168, 4)) | (ram, 0xa72b40, 8) | (ram, 0xa72b40, 8), (const, 0x168, 4) | inferred |
| 289 | 0x4944f8 | (ram, 0xa72b48, 8) = indirect((ram, 0xa72b48, 8), (const, 0x168, 4)) | (ram, 0xa72b48, 8) | (ram, 0xa72b48, 8), (const, 0x168, 4) | inferred |
| 290 | 0x4944f8 | (ram, 0xa72b50, 8) = indirect((ram, 0xa72b50, 8), (const, 0x168, 4)) | (ram, 0xa72b50, 8) | (ram, 0xa72b50, 8), (const, 0x168, 4) | inferred |
| 291 | 0x4944f8 | (ram, 0xa72b58, 8) = indirect((ram, 0xa72b58, 8), (const, 0x168, 4)) | (ram, 0xa72b58, 8) | (ram, 0xa72b58, 8), (const, 0x168, 4) | inferred |
| 292 | 0x4944f8 | (ram, 0xa72b60, 8) = indirect((ram, 0xa72b60, 8), (const, 0x168, 4)) | (ram, 0xa72b60, 8) | (ram, 0xa72b60, 8), (const, 0x168, 4) | inferred |
| 293 | 0x4944f8 | (ram, 0xa72b68, 8) = indirect((ram, 0xa72b68, 8), (const, 0x168, 4)) | (ram, 0xa72b68, 8) | (ram, 0xa72b68, 8), (const, 0x168, 4) | inferred |
| 294 | 0x4944f8 | (ram, 0xa72b70, 8) = indirect((ram, 0xa72b70, 8), (const, 0x168, 4)) | (ram, 0xa72b70, 8) | (ram, 0xa72b70, 8), (const, 0x168, 4) | inferred |
| 295 | 0x4944f8 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x168, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x168, 4) | inferred |
| 296 | 0x4944fc | if ((register, 0x4000, 1)) goto (ram, 0x49451c, 1) |  | (ram, 0x49451c, 1), (register, 0x4000, 1) | inferred |
| 297 | 0x494510 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 298 | 0x494510 | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 299 | 0x494510 | (unique, 0x10000261, 8) = ptradd((unique, 0x100000b9, 8), (register, 0x40d0, 8), (const, 0x14, 8)) | (unique, 0x10000261, 8) | (unique, 0x100000b9, 8), (register, 0x40d0, 8), (const, 0x14, 8) | inferred |
| 300 | 0x494510 | (register, 0x4048, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x6, 8)) | (register, 0x4048, 8) | (unique, 0x10000261, 8), (const, 0x6, 8) | inferred |
| 301 | 0x494514 | (unique, 0x100000ae, 1) = int_and((unique, 0x49f00, 1), (const, 0x6, 1)) | (unique, 0x100000ae, 1) | (unique, 0x49f00, 1), (const, 0x6, 1) | inferred |
| 302 | 0x494518 | (unique, 0x31500, 1) = int_notequal((unique, 0x100000ae, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x100000ae, 1), (const, 0x0, 1) | inferred |
| 303 | 0x494518 | if ((unique, 0x31500, 1)) goto (ram, 0x494454, 1) |  | (ram, 0x494454, 1), (unique, 0x31500, 1) | inferred |
| 304 | 0x49451c | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)... | inferred |
| 305 | 0x49451c | (ram, 0x95ebd8, 4) = phi((ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0... | inferred |
| 306 | 0x49451c | (ram, 0x95ebdc, 4) = phi((ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4)) | (ram, 0x95ebdc, 4) | (ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0... | inferred |
| 307 | 0x49451c | (ram, 0xa729dc, 4) = phi((ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0... | inferred |
| 308 | 0x49451c | (ram, 0xa72a98, 4) = phi((ram, 0xa72a98, 4), (ram, 0xa72a98, 4), (ram, 0xa72a98, 4), (ram, 0xa72a98, 4), (ram, 0xa72a98, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (ram, 0xa72a98, 4), (ram, 0xa72a98, 4), (ram, 0... | inferred |
| 309 | 0x49451c | (ram, 0xa72b38, 8) = phi((ram, 0xa72b38, 8), (ram, 0xa72b38, 8), (ram, 0xa72b38, 8), (ram, 0xa72b38, 8), (ram, 0xa72b38, 8)) | (ram, 0xa72b38, 8) | (ram, 0xa72b38, 8), (ram, 0xa72b38, 8), (ram, 0xa72b38, 8), (ram, 0... | inferred |
| 310 | 0x49451c | (ram, 0xa72b40, 8) = phi((ram, 0xa72b40, 8), (ram, 0xa72b40, 8), (ram, 0xa72b40, 8), (ram, 0xa72b40, 8), (ram, 0xa72b40, 8)) | (ram, 0xa72b40, 8) | (ram, 0xa72b40, 8), (ram, 0xa72b40, 8), (ram, 0xa72b40, 8), (ram, 0... | inferred |
| 311 | 0x49451c | (ram, 0xa72b48, 8) = phi((ram, 0xa72b48, 8), (ram, 0xa72b48, 8), (ram, 0xa72b48, 8), (ram, 0xa72b48, 8), (ram, 0xa72b48, 8)) | (ram, 0xa72b48, 8) | (ram, 0xa72b48, 8), (ram, 0xa72b48, 8), (ram, 0xa72b48, 8), (ram, 0... | inferred |
| 312 | 0x49451c | (ram, 0xa72b50, 8) = phi((ram, 0xa72b50, 8), (ram, 0xa72b50, 8), (ram, 0xa72b50, 8), (ram, 0xa72b50, 8), (ram, 0xa72b50, 8)) | (ram, 0xa72b50, 8) | (ram, 0xa72b50, 8), (ram, 0xa72b50, 8), (ram, 0xa72b50, 8), (ram, 0... | inferred |
| 313 | 0x49451c | (ram, 0xa72b58, 8) = phi((ram, 0xa72b58, 8), (ram, 0xa72b58, 8), (ram, 0xa72b58, 8), (ram, 0xa72b58, 8), (ram, 0xa72b58, 8)) | (ram, 0xa72b58, 8) | (ram, 0xa72b58, 8), (ram, 0xa72b58, 8), (ram, 0xa72b58, 8), (ram, 0... | inferred |
| 314 | 0x49451c | (ram, 0xa72b60, 8) = phi((ram, 0xa72b60, 8), (ram, 0xa72b60, 8), (ram, 0xa72b60, 8), (ram, 0xa72b60, 8), (ram, 0xa72b60, 8)) | (ram, 0xa72b60, 8) | (ram, 0xa72b60, 8), (ram, 0xa72b60, 8), (ram, 0xa72b60, 8), (ram, 0... | inferred |
| 315 | 0x49451c | (ram, 0xa72b68, 8) = phi((ram, 0xa72b68, 8), (ram, 0xa72b68, 8), (ram, 0xa72b68, 8), (ram, 0xa72b68, 8), (ram, 0xa72b68, 8)) | (ram, 0xa72b68, 8) | (ram, 0xa72b68, 8), (ram, 0xa72b68, 8), (ram, 0xa72b68, 8), (ram, 0... | inferred |
| 316 | 0x49451c | (ram, 0xa72b70, 8) = phi((ram, 0xa72b70, 8), (ram, 0xa72b70, 8), (ram, 0xa72b70, 8), (ram, 0xa72b70, 8), (ram, 0xa72b70, 8)) | (ram, 0xa72b70, 8) | (ram, 0xa72b70, 8), (ram, 0xa72b70, 8), (ram, 0xa72b70, 8), (ram, 0... | inferred |
| 317 | 0x49451c | (ram, 0xa72be8, 1) = phi((ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0... | inferred |
| 318 | 0x494520 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) - (const, 0x62a7, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x62a7, 4) | exact |
| 319 | 0x494524 | (register, 0x105, 1) = int_less((const, 0xff, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (const, 0xff, 4), (unique, 0x23d00, 4) | inferred |
| 320 | 0x494528 | if ((register, 0x105, 1)) goto (ram, 0x49455c, 1) |  | (ram, 0x49455c, 1), (register, 0x105, 1) | inferred |
| 321 | 0x494530 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 322 | 0x494530 | (ram, 0x95ebd8, 4) = phi((ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4) | inferred |
| 323 | 0x494530 | (ram, 0x95ebdc, 4) = phi((ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4)) | (ram, 0x95ebdc, 4) | (ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4) | inferred |
| 324 | 0x494530 | (ram, 0xa729dc, 4) = phi((ram, 0xa729dc, 4), (ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (ram, 0xa729dc, 4) | inferred |
| 325 | 0x494530 | (ram, 0xa72a98, 4) = phi((ram, 0xa72a98, 4), (ram, 0xa72a98, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (ram, 0xa72a98, 4) | inferred |
| 326 | 0x494530 | (ram, 0xa72b38, 8) = phi((ram, 0xa72b38, 8), (ram, 0xa72b38, 8)) | (ram, 0xa72b38, 8) | (ram, 0xa72b38, 8), (ram, 0xa72b38, 8) | inferred |
| 327 | 0x494530 | (ram, 0xa72b40, 8) = phi((ram, 0xa72b40, 8), (ram, 0xa72b40, 8)) | (ram, 0xa72b40, 8) | (ram, 0xa72b40, 8), (ram, 0xa72b40, 8) | inferred |
| 328 | 0x494530 | (ram, 0xa72b48, 8) = phi((ram, 0xa72b48, 8), (ram, 0xa72b48, 8)) | (ram, 0xa72b48, 8) | (ram, 0xa72b48, 8), (ram, 0xa72b48, 8) | inferred |
| 329 | 0x494530 | (ram, 0xa72b50, 8) = phi((ram, 0xa72b50, 8), (ram, 0xa72b50, 8)) | (ram, 0xa72b50, 8) | (ram, 0xa72b50, 8), (ram, 0xa72b50, 8) | inferred |
| 330 | 0x494530 | (ram, 0xa72b58, 8) = phi((ram, 0xa72b58, 8), (ram, 0xa72b58, 8)) | (ram, 0xa72b58, 8) | (ram, 0xa72b58, 8), (ram, 0xa72b58, 8) | inferred |
| 331 | 0x494530 | (ram, 0xa72b60, 8) = phi((ram, 0xa72b60, 8), (ram, 0xa72b60, 8)) | (ram, 0xa72b60, 8) | (ram, 0xa72b60, 8), (ram, 0xa72b60, 8) | inferred |
| 332 | 0x494530 | (ram, 0xa72b68, 8) = phi((ram, 0xa72b68, 8), (ram, 0xa72b68, 8)) | (ram, 0xa72b68, 8) | (ram, 0xa72b68, 8), (ram, 0xa72b68, 8) | inferred |
| 333 | 0x494530 | (ram, 0xa72b70, 8) = phi((ram, 0xa72b70, 8), (ram, 0xa72b70, 8)) | (ram, 0xa72b70, 8) | (ram, 0xa72b70, 8), (ram, 0xa72b70, 8) | inferred |
| 334 | 0x494530 | (ram, 0xa72be8, 1) = phi((ram, 0xa72be8, 1), (ram, 0xa72be8, 1)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (ram, 0xa72be8, 1) | inferred |
| 335 | 0x494538 | (unique, 0x79a00, 4) = (ram, 0x95ebd8, 4) + (unique, 0x10000095, 4) | (unique, 0x79a00, 4) | (ram, 0x95ebd8, 4), (unique, 0x10000095, 4) | exact |
| 336 | 0x494538 | (unique, 0x10000095, 4) = int_mult((unique, 0x48f00, 4), (const, 0xfffff800, 4)) | (unique, 0x10000095, 4) | (unique, 0x48f00, 4), (const, 0xfffff800, 4) | inferred |
| 337 | 0x49453c | (register, 0x105, 1) = int_less((unique, 0x10000319, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (unique, 0x10000319, 4), (unique, 0x79a00, 4) | inferred |
| 338 | 0x49453c | (unique, 0x10000319, 4) = cast((ram, 0xa729dc, 4)) | (unique, 0x10000319, 4) | (ram, 0xa729dc, 4) | inferred |
| 339 | 0x494540 | if ((register, 0x105, 1)) goto (ram, 0x49455c, 1) |  | (ram, 0x49455c, 1), (register, 0x105, 1) | inferred |
| 340 | 0x494548 | (register, 0x4000, 1) = (ram, 0x497c70, 8)((const, 0x20, 4)) | (register, 0x4000, 1) | (ram, 0x497c70, 8), (const, 0x20, 4) | inferred |
| 341 | 0x494548 | (register, 0x4010, 4) = indirect((register, 0x4010, 4), (const, 0x1a6, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (const, 0x1a6, 4) | inferred |
| 342 | 0x494548 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x1a6, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x1a6, 4) | inferred |
| 343 | 0x494548 | (ram, 0x95ebdc, 4) = indirect((ram, 0x95ebdc, 4), (const, 0x1a6, 4)) | (ram, 0x95ebdc, 4) | (ram, 0x95ebdc, 4), (const, 0x1a6, 4) | inferred |
| 344 | 0x494548 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x1a6, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x1a6, 4) | inferred |
| 345 | 0x494548 | (ram, 0xa72a98, 4) = indirect((ram, 0xa72a98, 4), (const, 0x1a6, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (const, 0x1a6, 4) | inferred |
| 346 | 0x494548 | (ram, 0xa72b38, 8) = indirect((ram, 0xa72b38, 8), (const, 0x1a6, 4)) | (ram, 0xa72b38, 8) | (ram, 0xa72b38, 8), (const, 0x1a6, 4) | inferred |
| 347 | 0x494548 | (ram, 0xa72b40, 8) = indirect((ram, 0xa72b40, 8), (const, 0x1a6, 4)) | (ram, 0xa72b40, 8) | (ram, 0xa72b40, 8), (const, 0x1a6, 4) | inferred |
| 348 | 0x494548 | (ram, 0xa72b48, 8) = indirect((ram, 0xa72b48, 8), (const, 0x1a6, 4)) | (ram, 0xa72b48, 8) | (ram, 0xa72b48, 8), (const, 0x1a6, 4) | inferred |
| 349 | 0x494548 | (ram, 0xa72b50, 8) = indirect((ram, 0xa72b50, 8), (const, 0x1a6, 4)) | (ram, 0xa72b50, 8) | (ram, 0xa72b50, 8), (const, 0x1a6, 4) | inferred |
| 350 | 0x494548 | (ram, 0xa72b58, 8) = indirect((ram, 0xa72b58, 8), (const, 0x1a6, 4)) | (ram, 0xa72b58, 8) | (ram, 0xa72b58, 8), (const, 0x1a6, 4) | inferred |
| 351 | 0x494548 | (ram, 0xa72b60, 8) = indirect((ram, 0xa72b60, 8), (const, 0x1a6, 4)) | (ram, 0xa72b60, 8) | (ram, 0xa72b60, 8), (const, 0x1a6, 4) | inferred |
| 352 | 0x494548 | (ram, 0xa72b68, 8) = indirect((ram, 0xa72b68, 8), (const, 0x1a6, 4)) | (ram, 0xa72b68, 8) | (ram, 0xa72b68, 8), (const, 0x1a6, 4) | inferred |
| 353 | 0x494548 | (ram, 0xa72b70, 8) = indirect((ram, 0xa72b70, 8), (const, 0x1a6, 4)) | (ram, 0xa72b70, 8) | (ram, 0xa72b70, 8), (const, 0x1a6, 4) | inferred |
| 354 | 0x494548 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x1a6, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x1a6, 4) | inferred |
| 355 | 0x49454c | if ((register, 0x4000, 1)) goto (ram, 0x494530, 1) |  | (ram, 0x494530, 1), (register, 0x4000, 1) | inferred |
| 356 | 0x494554 | (unique, 0x79a00, 4) = (ram, 0x95ebd8, 4) + (unique, 0x10000099, 4) | (unique, 0x79a00, 4) | (ram, 0x95ebd8, 4), (unique, 0x10000099, 4) | exact |
| 357 | 0x494554 | (unique, 0x10000099, 4) = int_mult((unique, 0x48f00, 4), (const, 0xfffff800, 4)) | (unique, 0x10000099, 4) | (unique, 0x48f00, 4), (const, 0xfffff800, 4) | inferred |
| 358 | 0x494558 | (ram, 0x4984f0, 8)((unique, 0x79a00, 4)) |  | (ram, 0x4984f0, 8), (unique, 0x79a00, 4) | inferred |
| 359 | 0x494558 | (register, 0x4010, 4) = indirect((register, 0x4010, 4), (const, 0x1b2, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (const, 0x1b2, 4) | inferred |
| 360 | 0x494558 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x1b2, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x1b2, 4) | inferred |
| 361 | 0x494558 | (ram, 0x95ebdc, 4) = indirect((ram, 0x95ebdc, 4), (const, 0x1b2, 4)) | (ram, 0x95ebdc, 4) | (ram, 0x95ebdc, 4), (const, 0x1b2, 4) | inferred |
| 362 | 0x494558 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x1b2, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x1b2, 4) | inferred |
| 363 | 0x494558 | (ram, 0xa72a98, 4) = indirect((ram, 0xa72a98, 4), (const, 0x1b2, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (const, 0x1b2, 4) | inferred |
| 364 | 0x494558 | (ram, 0xa72b38, 8) = indirect((ram, 0xa72b38, 8), (const, 0x1b2, 4)) | (ram, 0xa72b38, 8) | (ram, 0xa72b38, 8), (const, 0x1b2, 4) | inferred |
| 365 | 0x494558 | (ram, 0xa72b40, 8) = indirect((ram, 0xa72b40, 8), (const, 0x1b2, 4)) | (ram, 0xa72b40, 8) | (ram, 0xa72b40, 8), (const, 0x1b2, 4) | inferred |
| 366 | 0x494558 | (ram, 0xa72b48, 8) = indirect((ram, 0xa72b48, 8), (const, 0x1b2, 4)) | (ram, 0xa72b48, 8) | (ram, 0xa72b48, 8), (const, 0x1b2, 4) | inferred |
| 367 | 0x494558 | (ram, 0xa72b50, 8) = indirect((ram, 0xa72b50, 8), (const, 0x1b2, 4)) | (ram, 0xa72b50, 8) | (ram, 0xa72b50, 8), (const, 0x1b2, 4) | inferred |
| 368 | 0x494558 | (ram, 0xa72b58, 8) = indirect((ram, 0xa72b58, 8), (const, 0x1b2, 4)) | (ram, 0xa72b58, 8) | (ram, 0xa72b58, 8), (const, 0x1b2, 4) | inferred |
| 369 | 0x494558 | (ram, 0xa72b60, 8) = indirect((ram, 0xa72b60, 8), (const, 0x1b2, 4)) | (ram, 0xa72b60, 8) | (ram, 0xa72b60, 8), (const, 0x1b2, 4) | inferred |
| 370 | 0x494558 | (ram, 0xa72b68, 8) = indirect((ram, 0xa72b68, 8), (const, 0x1b2, 4)) | (ram, 0xa72b68, 8) | (ram, 0xa72b68, 8), (const, 0x1b2, 4) | inferred |
| 371 | 0x494558 | (ram, 0xa72b70, 8) = indirect((ram, 0xa72b70, 8), (const, 0x1b2, 4)) | (ram, 0xa72b70, 8) | (ram, 0xa72b70, 8), (const, 0x1b2, 4) | inferred |
| 372 | 0x494558 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x1b2, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x1b2, 4) | inferred |
| 373 | 0x49455c | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 374 | 0x49455c | (ram, 0x95ebd8, 4) = phi((ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4) | inferred |
| 375 | 0x49455c | (ram, 0x95ebdc, 4) = phi((ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4)) | (ram, 0x95ebdc, 4) | (ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4) | inferred |
| 376 | 0x49455c | (ram, 0xa729dc, 4) = phi((ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4) | inferred |
| 377 | 0x49455c | (ram, 0xa72a98, 4) = phi((ram, 0xa72a98, 4), (ram, 0xa72a98, 4), (ram, 0xa72a98, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (ram, 0xa72a98, 4), (ram, 0xa72a98, 4) | inferred |
| 378 | 0x49455c | (ram, 0xa72b38, 8) = phi((ram, 0xa72b38, 8), (ram, 0xa72b38, 8), (ram, 0xa72b38, 8)) | (ram, 0xa72b38, 8) | (ram, 0xa72b38, 8), (ram, 0xa72b38, 8), (ram, 0xa72b38, 8) | inferred |
| 379 | 0x49455c | (ram, 0xa72b40, 8) = phi((ram, 0xa72b40, 8), (ram, 0xa72b40, 8), (ram, 0xa72b40, 8)) | (ram, 0xa72b40, 8) | (ram, 0xa72b40, 8), (ram, 0xa72b40, 8), (ram, 0xa72b40, 8) | inferred |
| 380 | 0x49455c | (ram, 0xa72b48, 8) = phi((ram, 0xa72b48, 8), (ram, 0xa72b48, 8), (ram, 0xa72b48, 8)) | (ram, 0xa72b48, 8) | (ram, 0xa72b48, 8), (ram, 0xa72b48, 8), (ram, 0xa72b48, 8) | inferred |
| 381 | 0x49455c | (ram, 0xa72b50, 8) = phi((ram, 0xa72b50, 8), (ram, 0xa72b50, 8), (ram, 0xa72b50, 8)) | (ram, 0xa72b50, 8) | (ram, 0xa72b50, 8), (ram, 0xa72b50, 8), (ram, 0xa72b50, 8) | inferred |
| 382 | 0x49455c | (ram, 0xa72b58, 8) = phi((ram, 0xa72b58, 8), (ram, 0xa72b58, 8), (ram, 0xa72b58, 8)) | (ram, 0xa72b58, 8) | (ram, 0xa72b58, 8), (ram, 0xa72b58, 8), (ram, 0xa72b58, 8) | inferred |
| 383 | 0x49455c | (ram, 0xa72b60, 8) = phi((ram, 0xa72b60, 8), (ram, 0xa72b60, 8), (ram, 0xa72b60, 8)) | (ram, 0xa72b60, 8) | (ram, 0xa72b60, 8), (ram, 0xa72b60, 8), (ram, 0xa72b60, 8) | inferred |
| 384 | 0x49455c | (ram, 0xa72b68, 8) = phi((ram, 0xa72b68, 8), (ram, 0xa72b68, 8), (ram, 0xa72b68, 8)) | (ram, 0xa72b68, 8) | (ram, 0xa72b68, 8), (ram, 0xa72b68, 8), (ram, 0xa72b68, 8) | inferred |
| 385 | 0x49455c | (ram, 0xa72b70, 8) = phi((ram, 0xa72b70, 8), (ram, 0xa72b70, 8), (ram, 0xa72b70, 8)) | (ram, 0xa72b70, 8) | (ram, 0xa72b70, 8), (ram, 0xa72b70, 8), (ram, 0xa72b70, 8) | inferred |
| 386 | 0x49455c | (ram, 0xa72be8, 1) = phi((ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1) | inferred |
| 387 | 0x494560 | (ram, 0x3282f0, 8)((const, 0x1, 1)) |  | (ram, 0x3282f0, 8), (const, 0x1, 1) | inferred |
| 388 | 0x494560 | (register, 0x4010, 4) = indirect((register, 0x4010, 4), (const, 0x1b5, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (const, 0x1b5, 4) | inferred |
| 389 | 0x494560 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x1b5, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x1b5, 4) | inferred |
| 390 | 0x494560 | (ram, 0x95ebdc, 4) = indirect((ram, 0x95ebdc, 4), (const, 0x1b5, 4)) | (ram, 0x95ebdc, 4) | (ram, 0x95ebdc, 4), (const, 0x1b5, 4) | inferred |
| 391 | 0x494560 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x1b5, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x1b5, 4) | inferred |
| 392 | 0x494560 | (ram, 0xa72a98, 4) = indirect((ram, 0xa72a98, 4), (const, 0x1b5, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (const, 0x1b5, 4) | inferred |
| 393 | 0x494560 | (ram, 0xa72b38, 8) = indirect((ram, 0xa72b38, 8), (const, 0x1b5, 4)) | (ram, 0xa72b38, 8) | (ram, 0xa72b38, 8), (const, 0x1b5, 4) | inferred |
| 394 | 0x494560 | (ram, 0xa72b40, 8) = indirect((ram, 0xa72b40, 8), (const, 0x1b5, 4)) | (ram, 0xa72b40, 8) | (ram, 0xa72b40, 8), (const, 0x1b5, 4) | inferred |
| 395 | 0x494560 | (ram, 0xa72b48, 8) = indirect((ram, 0xa72b48, 8), (const, 0x1b5, 4)) | (ram, 0xa72b48, 8) | (ram, 0xa72b48, 8), (const, 0x1b5, 4) | inferred |
| 396 | 0x494560 | (ram, 0xa72b50, 8) = indirect((ram, 0xa72b50, 8), (const, 0x1b5, 4)) | (ram, 0xa72b50, 8) | (ram, 0xa72b50, 8), (const, 0x1b5, 4) | inferred |
| 397 | 0x494560 | (ram, 0xa72b58, 8) = indirect((ram, 0xa72b58, 8), (const, 0x1b5, 4)) | (ram, 0xa72b58, 8) | (ram, 0xa72b58, 8), (const, 0x1b5, 4) | inferred |
| 398 | 0x494560 | (ram, 0xa72b60, 8) = indirect((ram, 0xa72b60, 8), (const, 0x1b5, 4)) | (ram, 0xa72b60, 8) | (ram, 0xa72b60, 8), (const, 0x1b5, 4) | inferred |
| 399 | 0x494560 | (ram, 0xa72b68, 8) = indirect((ram, 0xa72b68, 8), (const, 0x1b5, 4)) | (ram, 0xa72b68, 8) | (ram, 0xa72b68, 8), (const, 0x1b5, 4) | inferred |
| 400 | 0x494560 | (ram, 0xa72b70, 8) = indirect((ram, 0xa72b70, 8), (const, 0x1b5, 4)) | (ram, 0xa72b70, 8) | (ram, 0xa72b70, 8), (const, 0x1b5, 4) | inferred |
| 401 | 0x494560 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x1b5, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x1b5, 4) | inferred |
| 402 | 0x49457c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 403 | 0x49457c | (unique, 0x10000169, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bd8, 8)) | (unique, 0x10000169, 8) | (const, 0x0, 8), (const, 0xa72bd8, 8) | inferred |
| 404 | 0x49457c | (unique, 0xe300, 8) = ptradd((unique, 0x10000169, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000169, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 405 | 0x494580 | (unique, 0x4cb00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cb00, 4) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 406 | 0x494580 | (register, 0x4048, 8) = int_sext((unique, 0x4cb00, 4)) | (register, 0x4048, 8) | (unique, 0x4cb00, 4) | inferred |
| 407 | 0x494580 | (unique, 0x10000121, 8) = ptrsub((const, 0x0, 8), (const, 0xa72aa0, 8)) | (unique, 0x10000121, 8) | (const, 0x0, 8), (const, 0xa72aa0, 8) | inferred |
| 408 | 0x494580 | (unique, 0x10000271, 8) = ptradd((unique, 0x10000121, 8), (register, 0x40c0, 8), (const, 0x98, 8)) | (unique, 0x10000271, 8) | (unique, 0x10000121, 8), (register, 0x40c0, 8), (const, 0x98, 8) | inferred |
| 409 | 0x494580 | (unique, 0x10000279, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x40, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000271, 8), (const, 0x40, 8) | inferred |
| 410 | 0x494580 | (register, 0x40d8, 8) = ptradd((unique, 0x10000279, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x40d8, 8) | (unique, 0x10000279, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 411 | 0x494584 | (unique, 0x8800, 8) = int_mult((register, 0x4048, 8), (const, 0x800, 8)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x800, 8) | inferred |
| 412 | 0x494584 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (unique, 0x8800, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x8800, 8), (const, 0x1, 8) | inferred |
| 413 | 0x494588 | (ram, 0x495114, 8)((unique, 0x24100, 8), (unique, 0x48f00, 4), (register, 0x4010, 4)) |  | (ram, 0x495114, 8), (unique, 0x24100, 8), (unique, 0x48f00, 4), (re... | inferred |
| 414 | 0x494588 | (register, 0x4010, 4) = indirect((register, 0x4010, 4), (const, 0x1d5, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (const, 0x1d5, 4) | inferred |
| 415 | 0x494588 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x1d5, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x1d5, 4) | inferred |
| 416 | 0x494588 | (ram, 0x95ebdc, 4) = indirect((ram, 0x95ebdc, 4), (const, 0x1d5, 4)) | (ram, 0x95ebdc, 4) | (ram, 0x95ebdc, 4), (const, 0x1d5, 4) | inferred |
| 417 | 0x494588 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x1d5, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x1d5, 4) | inferred |
| 418 | 0x494588 | (ram, 0xa72a98, 4) = indirect((ram, 0xa72a98, 4), (const, 0x1d5, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (const, 0x1d5, 4) | inferred |
| 419 | 0x494588 | (ram, 0xa72b38, 8) = indirect((ram, 0xa72b38, 8), (const, 0x1d5, 4)) | (ram, 0xa72b38, 8) | (ram, 0xa72b38, 8), (const, 0x1d5, 4) | inferred |
| 420 | 0x494588 | (ram, 0xa72b40, 8) = indirect((ram, 0xa72b40, 8), (const, 0x1d5, 4)) | (ram, 0xa72b40, 8) | (ram, 0xa72b40, 8), (const, 0x1d5, 4) | inferred |
| 421 | 0x494588 | (ram, 0xa72b48, 8) = indirect((ram, 0xa72b48, 8), (const, 0x1d5, 4)) | (ram, 0xa72b48, 8) | (ram, 0xa72b48, 8), (const, 0x1d5, 4) | inferred |
| 422 | 0x494588 | (ram, 0xa72b50, 8) = indirect((ram, 0xa72b50, 8), (const, 0x1d5, 4)) | (ram, 0xa72b50, 8) | (ram, 0xa72b50, 8), (const, 0x1d5, 4) | inferred |
| 423 | 0x494588 | (ram, 0xa72b58, 8) = indirect((ram, 0xa72b58, 8), (const, 0x1d5, 4)) | (ram, 0xa72b58, 8) | (ram, 0xa72b58, 8), (const, 0x1d5, 4) | inferred |
| 424 | 0x494588 | (ram, 0xa72b60, 8) = indirect((ram, 0xa72b60, 8), (const, 0x1d5, 4)) | (ram, 0xa72b60, 8) | (ram, 0xa72b60, 8), (const, 0x1d5, 4) | inferred |
| 425 | 0x494588 | (ram, 0xa72b68, 8) = indirect((ram, 0xa72b68, 8), (const, 0x1d5, 4)) | (ram, 0xa72b68, 8) | (ram, 0xa72b68, 8), (const, 0x1d5, 4) | inferred |
| 426 | 0x494588 | (ram, 0xa72b70, 8) = indirect((ram, 0xa72b70, 8), (const, 0x1d5, 4)) | (ram, 0xa72b70, 8) | (ram, 0xa72b70, 8), (const, 0x1d5, 4) | inferred |
| 427 | 0x494588 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x1d5, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x1d5, 4) | inferred |
| 428 | 0x494590 | (ram, 0x3282f0, 8)((const, 0x0, 1)) |  | (ram, 0x3282f0, 8), (const, 0x0, 1) | inferred |
| 429 | 0x494590 | (register, 0x4010, 4) = indirect((register, 0x4010, 4), (const, 0x1d9, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (const, 0x1d9, 4) | inferred |
| 430 | 0x494590 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x1d9, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x1d9, 4) | inferred |
| 431 | 0x494590 | (ram, 0x95ebdc, 4) = indirect((ram, 0x95ebdc, 4), (const, 0x1d9, 4)) | (ram, 0x95ebdc, 4) | (ram, 0x95ebdc, 4), (const, 0x1d9, 4) | inferred |
| 432 | 0x494590 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x1d9, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x1d9, 4) | inferred |
| 433 | 0x494590 | (ram, 0xa72a98, 4) = indirect((ram, 0xa72a98, 4), (const, 0x1d9, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (const, 0x1d9, 4) | inferred |
| 434 | 0x494590 | (ram, 0xa72b38, 8) = indirect((ram, 0xa72b38, 8), (const, 0x1d9, 4)) | (ram, 0xa72b38, 8) | (ram, 0xa72b38, 8), (const, 0x1d9, 4) | inferred |
| 435 | 0x494590 | (ram, 0xa72b40, 8) = indirect((ram, 0xa72b40, 8), (const, 0x1d9, 4)) | (ram, 0xa72b40, 8) | (ram, 0xa72b40, 8), (const, 0x1d9, 4) | inferred |
| 436 | 0x494590 | (ram, 0xa72b48, 8) = indirect((ram, 0xa72b48, 8), (const, 0x1d9, 4)) | (ram, 0xa72b48, 8) | (ram, 0xa72b48, 8), (const, 0x1d9, 4) | inferred |
| 437 | 0x494590 | (ram, 0xa72b50, 8) = indirect((ram, 0xa72b50, 8), (const, 0x1d9, 4)) | (ram, 0xa72b50, 8) | (ram, 0xa72b50, 8), (const, 0x1d9, 4) | inferred |
| 438 | 0x494590 | (ram, 0xa72b58, 8) = indirect((ram, 0xa72b58, 8), (const, 0x1d9, 4)) | (ram, 0xa72b58, 8) | (ram, 0xa72b58, 8), (const, 0x1d9, 4) | inferred |
| 439 | 0x494590 | (ram, 0xa72b60, 8) = indirect((ram, 0xa72b60, 8), (const, 0x1d9, 4)) | (ram, 0xa72b60, 8) | (ram, 0xa72b60, 8), (const, 0x1d9, 4) | inferred |
| 440 | 0x494590 | (ram, 0xa72b68, 8) = indirect((ram, 0xa72b68, 8), (const, 0x1d9, 4)) | (ram, 0xa72b68, 8) | (ram, 0xa72b68, 8), (const, 0x1d9, 4) | inferred |
| 441 | 0x494590 | (ram, 0xa72b70, 8) = indirect((ram, 0xa72b70, 8), (const, 0x1d9, 4)) | (ram, 0xa72b70, 8) | (ram, 0xa72b70, 8), (const, 0x1d9, 4) | inferred |
| 442 | 0x494590 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x1d9, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x1d9, 4) | inferred |
| 443 | 0x4945a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 444 | 0x4945a4 | (unique, 0x100000d9, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000d9, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 445 | 0x4945a4 | (unique, 0x10000289, 8) = ptradd((unique, 0x100000d9, 8), (register, 0x40d0, 8), (const, 0x14, 8)) | (unique, 0x10000289, 8) | (unique, 0x100000d9, 8), (register, 0x40d0, 8), (const, 0x14, 8) | inferred |
| 446 | 0x4945a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000289, 8), (const, 0x10, 8) | inferred |
| 447 | 0x4945a8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 448 | 0x4945ac | if ((register, 0x108, 1)) goto (ram, 0x4945d8, 1) |  | (ram, 0x4945d8, 1), (register, 0x108, 1) | inferred |
| 449 | 0x4945b8 | *((register, 0x4048, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x2, 4) | exact |
| 450 | 0x4945b8 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x1f3, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x1f3, 4) | inferred |
| 451 | 0x4945b8 | (ram, 0x95ebdc, 4) = indirect((ram, 0x95ebdc, 4), (const, 0x1f3, 4)) | (ram, 0x95ebdc, 4) | (ram, 0x95ebdc, 4), (const, 0x1f3, 4) | inferred |
| 452 | 0x4945b8 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x1f3, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x1f3, 4) | inferred |
| 453 | 0x4945b8 | (ram, 0xa72a98, 4) = indirect((ram, 0xa72a98, 4), (const, 0x1f3, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (const, 0x1f3, 4) | inferred |
| 454 | 0x4945b8 | (ram, 0xa72b38, 8) = indirect((ram, 0xa72b38, 8), (const, 0x1f3, 4)) | (ram, 0xa72b38, 8) | (ram, 0xa72b38, 8), (const, 0x1f3, 4) | inferred |
| 455 | 0x4945b8 | (ram, 0xa72b40, 8) = indirect((ram, 0xa72b40, 8), (const, 0x1f3, 4)) | (ram, 0xa72b40, 8) | (ram, 0xa72b40, 8), (const, 0x1f3, 4) | inferred |
| 456 | 0x4945b8 | (ram, 0xa72b48, 8) = indirect((ram, 0xa72b48, 8), (const, 0x1f3, 4)) | (ram, 0xa72b48, 8) | (ram, 0xa72b48, 8), (const, 0x1f3, 4) | inferred |
| 457 | 0x4945b8 | (ram, 0xa72b50, 8) = indirect((ram, 0xa72b50, 8), (const, 0x1f3, 4)) | (ram, 0xa72b50, 8) | (ram, 0xa72b50, 8), (const, 0x1f3, 4) | inferred |
| 458 | 0x4945b8 | (ram, 0xa72b58, 8) = indirect((ram, 0xa72b58, 8), (const, 0x1f3, 4)) | (ram, 0xa72b58, 8) | (ram, 0xa72b58, 8), (const, 0x1f3, 4) | inferred |
| 459 | 0x4945b8 | (ram, 0xa72b60, 8) = indirect((ram, 0xa72b60, 8), (const, 0x1f3, 4)) | (ram, 0xa72b60, 8) | (ram, 0xa72b60, 8), (const, 0x1f3, 4) | inferred |
| 460 | 0x4945b8 | (ram, 0xa72b68, 8) = indirect((ram, 0xa72b68, 8), (const, 0x1f3, 4)) | (ram, 0xa72b68, 8) | (ram, 0xa72b68, 8), (const, 0x1f3, 4) | inferred |
| 461 | 0x4945b8 | (ram, 0xa72b70, 8) = indirect((ram, 0xa72b70, 8), (const, 0x1f3, 4)) | (ram, 0xa72b70, 8) | (ram, 0xa72b70, 8), (const, 0x1f3, 4) | inferred |
| 462 | 0x4945b8 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x1f3, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x1f3, 4) | inferred |
| 463 | 0x4945bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 464 | 0x4945c4 | *((unique, 0x23700, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x48f00, 4) | exact |
| 465 | 0x4945c4 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x1fa, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x1fa, 4) | inferred |
| 466 | 0x4945c4 | (ram, 0x95ebdc, 4) = indirect((ram, 0x95ebdc, 4), (const, 0x1fa, 4)) | (ram, 0x95ebdc, 4) | (ram, 0x95ebdc, 4), (const, 0x1fa, 4) | inferred |
| 467 | 0x4945c4 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x1fa, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x1fa, 4) | inferred |
| 468 | 0x4945c4 | (ram, 0xa72a98, 4) = indirect((ram, 0xa72a98, 4), (const, 0x1fa, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (const, 0x1fa, 4) | inferred |
| 469 | 0x4945c4 | (ram, 0xa72b38, 8) = indirect((ram, 0xa72b38, 8), (const, 0x1fa, 4)) | (ram, 0xa72b38, 8) | (ram, 0xa72b38, 8), (const, 0x1fa, 4) | inferred |
| 470 | 0x4945c4 | (ram, 0xa72b40, 8) = indirect((ram, 0xa72b40, 8), (const, 0x1fa, 4)) | (ram, 0xa72b40, 8) | (ram, 0xa72b40, 8), (const, 0x1fa, 4) | inferred |
| 471 | 0x4945c4 | (ram, 0xa72b48, 8) = indirect((ram, 0xa72b48, 8), (const, 0x1fa, 4)) | (ram, 0xa72b48, 8) | (ram, 0xa72b48, 8), (const, 0x1fa, 4) | inferred |
| 472 | 0x4945c4 | (ram, 0xa72b50, 8) = indirect((ram, 0xa72b50, 8), (const, 0x1fa, 4)) | (ram, 0xa72b50, 8) | (ram, 0xa72b50, 8), (const, 0x1fa, 4) | inferred |
| 473 | 0x4945c4 | (ram, 0xa72b58, 8) = indirect((ram, 0xa72b58, 8), (const, 0x1fa, 4)) | (ram, 0xa72b58, 8) | (ram, 0xa72b58, 8), (const, 0x1fa, 4) | inferred |
| 474 | 0x4945c4 | (ram, 0xa72b60, 8) = indirect((ram, 0xa72b60, 8), (const, 0x1fa, 4)) | (ram, 0xa72b60, 8) | (ram, 0xa72b60, 8), (const, 0x1fa, 4) | inferred |
| 475 | 0x4945c4 | (ram, 0xa72b68, 8) = indirect((ram, 0xa72b68, 8), (const, 0x1fa, 4)) | (ram, 0xa72b68, 8) | (ram, 0xa72b68, 8), (const, 0x1fa, 4) | inferred |
| 476 | 0x4945c4 | (ram, 0xa72b70, 8) = indirect((ram, 0xa72b70, 8), (const, 0x1fa, 4)) | (ram, 0xa72b70, 8) | (ram, 0xa72b70, 8), (const, 0x1fa, 4) | inferred |
| 477 | 0x4945c4 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x1fa, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x1fa, 4) | inferred |
| 478 | 0x4945cc | *((unique, 0x100002c1, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c1, 8), (unique, 0x48f00, 4) | exact |
| 479 | 0x4945cc | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x1fe, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x1fe, 4) | inferred |
| 480 | 0x4945cc | (ram, 0x95ebdc, 4) = indirect((ram, 0x95ebdc, 4), (const, 0x1fe, 4)) | (ram, 0x95ebdc, 4) | (ram, 0x95ebdc, 4), (const, 0x1fe, 4) | inferred |
| 481 | 0x4945cc | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x1fe, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x1fe, 4) | inferred |
| 482 | 0x4945cc | (ram, 0xa72a98, 4) = indirect((ram, 0xa72a98, 4), (const, 0x1fe, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (const, 0x1fe, 4) | inferred |
| 483 | 0x4945cc | (ram, 0xa72b38, 8) = indirect((ram, 0xa72b38, 8), (const, 0x1fe, 4)) | (ram, 0xa72b38, 8) | (ram, 0xa72b38, 8), (const, 0x1fe, 4) | inferred |
| 484 | 0x4945cc | (ram, 0xa72b40, 8) = indirect((ram, 0xa72b40, 8), (const, 0x1fe, 4)) | (ram, 0xa72b40, 8) | (ram, 0xa72b40, 8), (const, 0x1fe, 4) | inferred |
| 485 | 0x4945cc | (ram, 0xa72b48, 8) = indirect((ram, 0xa72b48, 8), (const, 0x1fe, 4)) | (ram, 0xa72b48, 8) | (ram, 0xa72b48, 8), (const, 0x1fe, 4) | inferred |
| 486 | 0x4945cc | (ram, 0xa72b50, 8) = indirect((ram, 0xa72b50, 8), (const, 0x1fe, 4)) | (ram, 0xa72b50, 8) | (ram, 0xa72b50, 8), (const, 0x1fe, 4) | inferred |
| 487 | 0x4945cc | (ram, 0xa72b58, 8) = indirect((ram, 0xa72b58, 8), (const, 0x1fe, 4)) | (ram, 0xa72b58, 8) | (ram, 0xa72b58, 8), (const, 0x1fe, 4) | inferred |
| 488 | 0x4945cc | (ram, 0xa72b60, 8) = indirect((ram, 0xa72b60, 8), (const, 0x1fe, 4)) | (ram, 0xa72b60, 8) | (ram, 0xa72b60, 8), (const, 0x1fe, 4) | inferred |
| 489 | 0x4945cc | (ram, 0xa72b68, 8) = indirect((ram, 0xa72b68, 8), (const, 0x1fe, 4)) | (ram, 0xa72b68, 8) | (ram, 0xa72b68, 8), (const, 0x1fe, 4) | inferred |
| 490 | 0x4945cc | (ram, 0xa72b70, 8) = indirect((ram, 0xa72b70, 8), (const, 0x1fe, 4)) | (ram, 0xa72b70, 8) | (ram, 0xa72b70, 8), (const, 0x1fe, 4) | inferred |
| 491 | 0x4945cc | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x1fe, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x1fe, 4) | inferred |
| 492 | 0x4945cc | (unique, 0x100002c1, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 493 | 0x4945d0 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 494 | 0x4945d4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 495 | 0x4945d4 | if ((unique, 0x31600, 1)) goto (ram, 0x494478, 1) |  | (ram, 0x494478, 1), (unique, 0x31600, 1) | inferred |
| 496 | 0x4945d4 | (unique, 0x100002fd, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002fd, 8) | (register, 0x4040, 8) | inferred |
| 497 | 0x4945d8 | (ram, 0x95ebd8, 4) = phi((ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4) | inferred |
| 498 | 0x4945d8 | (ram, 0x95ebdc, 4) = phi((ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4)) | (ram, 0x95ebdc, 4) | (ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4) | inferred |
| 499 | 0x4945d8 | (ram, 0xa729dc, 4) = phi((ram, 0xa729dc, 4), (ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (ram, 0xa729dc, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x494338\n0x49436c"]
    BB1["Block 1\n0x494370\n0x494374"]
    BB2["Block 2\n0x494378\n0x494378"]
    BB3["Block 3\n0x4943d8\n0x494404"]
    BB4["Block 4\n0x494408\n0x494644"]
    BB5["Block 5\n0x494444\n0x494450"]
    BB6["Block 6\n0x49437c\n0x4943a0"]
    BB7["Block 7\n0x494410\n0x494440"]
    BB8["Block 8\n0x494478\n0x49448c"]
    BB9["Block 9\n0x494490\n0x4944b0"]
    BB10["Block 10\n0x4944b4\n0x4944d4"]
    BB11["Block 11\n0x4944d8\n0x4944f4"]
    BB12["Block 12\n0x4944f8\n0x4944fc"]
    BB13["Block 13\n0x494500\n0x494518"]
    BB14["Block 14\n0x49451c\n0x494528"]
    BB15["Block 15\n0x494530\n0x494540"]
    BB16["Block 16\n0x494544\n0x49454c"]
    BB17["Block 17\n0x494550\n0x494558"]
    BB18["Block 18\n0x49455c\n0x4945ac"]
    BB19["Block 19\n0x4945b0\n0x4945d4"]
    BB20["Block 20\n0x4945d8\n0x4945dc"]
    BB21["Block 21\n0x494454\n0x494468"]
    BB22["Block 22\n0x49446c\n0x494474"]
    BB23["Block 23\n0x4945e0\n0x4945e8"]
    BB24["Block 24\n0x4943a4\n0x4943d4"]
    BB25["Block 25\n0x4945ec\n0x4945f8"]
    BB26["Block 26\n0x4945fc\n0x494608"]
    BB27["Block 27\n0x49460c\n0x494620"]
    BB28["Block 28\n0x494624\n0x494624"]
    BB29["Block 29\n0x494628\n0x494644"]
    BB0 -->|"branch false"| BB29
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB29
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB28
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB24
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB23
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB15
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB8
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB8
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x494338 | 0x49436c | 0 | 2 |
| 1 | 0x494370 | 0x494374 | 1 | 2 |
| 2 | 0x494378 | 0x494378 | 1 | 2 |
| 3 | 0x4943d8 | 0x494404 | 1 | 2 |
| 4 | 0x494408 | 0x494644 | 1 | 0 |
| 5 | 0x494444 | 0x494450 | 1 | 1 |
| 6 | 0x49437c | 0x4943a0 | 1 | 2 |
| 7 | 0x494410 | 0x494440 | 1 | 1 |
| 8 | 0x494478 | 0x49448c | 3 | 2 |
| 9 | 0x494490 | 0x4944b0 | 1 | 2 |
| 10 | 0x4944b4 | 0x4944d4 | 1 | 2 |
| 11 | 0x4944d8 | 0x4944f4 | 1 | 2 |
| 12 | 0x4944f8 | 0x4944fc | 1 | 2 |
| 13 | 0x494500 | 0x494518 | 1 | 2 |
| 14 | 0x49451c | 0x494528 | 5 | 2 |
| 15 | 0x494530 | 0x494540 | 2 | 2 |
| 16 | 0x494544 | 0x49454c | 1 | 2 |
| 17 | 0x494550 | 0x494558 | 1 | 1 |
| 18 | 0x49455c | 0x4945ac | 3 | 2 |
| 19 | 0x4945b0 | 0x4945d4 | 1 | 2 |
| 20 | 0x4945d8 | 0x4945dc | 2 | 1 |
| 21 | 0x494454 | 0x494468 | 1 | 2 |
| 22 | 0x49446c | 0x494474 | 1 | 1 |
| 23 | 0x4945e0 | 0x4945e8 | 4 | 2 |
| 24 | 0x4943a4 | 0x4943d4 | 1 | 1 |
| 25 | 0x4945ec | 0x4945f8 | 2 | 2 |
| 26 | 0x4945fc | 0x494608 | 1 | 2 |
| 27 | 0x49460c | 0x494620 | 1 | 1 |
| 28 | 0x494624 | 0x494624 | 4 | 1 |
| 29 | 0x494628 | 0x494644 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x494338\n0x49436f"]
    BB1["Block 1\n0x494370\n0x494377"]
    BB2["Block 2\n0x494378\n0x49437b"]
    BB3["Block 3\n0x49437c\n0x4943a3"]
    BB4["Block 4\n0x4943a4\n0x4943d7"]
    BB5["Block 5\n0x4943d8\n0x494407"]
    BB6["Block 6\n0x494408\n0x49440f"]
    BB7["Block 7\n0x494410\n0x494443"]
    BB8["Block 8\n0x494444\n0x494453"]
    BB9["Block 9\n0x494454\n0x49446b"]
    BB10["Block 10\n0x49446c\n0x494477"]
    BB11["Block 11\n0x494478\n0x49448f"]
    BB12["Block 12\n0x494490\n0x4944b3"]
    BB13["Block 13\n0x4944b4\n0x4944d7"]
    BB14["Block 14\n0x4944d8\n0x4944f7"]
    BB15["Block 15\n0x4944f8\n0x4944ff"]
    BB16["Block 16\n0x494500\n0x49451b"]
    BB17["Block 17\n0x49451c\n0x49452b"]
    BB18["Block 18\n0x49452c\n0x49452f"]
    BB19["Block 19\n0x494530\n0x494543"]
    BB20["Block 20\n0x494544\n0x49454f"]
    BB21["Block 21\n0x494550\n0x49455b"]
    BB22["Block 22\n0x49455c\n0x4945af"]
    BB23["Block 23\n0x4945b0\n0x4945d7"]
    BB24["Block 24\n0x4945d8\n0x4945df"]
    BB25["Block 25\n0x4945e0\n0x4945eb"]
    BB26["Block 26\n0x4945ec\n0x4945fb"]
    BB27["Block 27\n0x4945fc\n0x49460b"]
    BB28["Block 28\n0x49460c\n0x494623"]
    BB29["Block 29\n0x494624\n0x494627"]
    BB30["Block 30\n0x494628\n0x494647"]
    BB0 -->|"CONDITIONAL JUMP"| BB30
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB30
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB26
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB30
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"UNCONDITIONAL JUMP"| BB29
    BB9 -->|"CONDITIONAL JUMP"| BB25
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB25
    BB11 -->|"CONDITIONAL JUMP"| BB25
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB9
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB19
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB11
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB11
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x494338 | 0x49436f | 14 |
| 1 | 0x494370 | 0x494377 | 2 |
| 2 | 0x494378 | 0x49437b | 1 |
| 3 | 0x49437c | 0x4943a3 | 10 |
| 4 | 0x4943a4 | 0x4943d7 | 13 |
| 5 | 0x4943d8 | 0x494407 | 12 |
| 6 | 0x494408 | 0x49440f | 2 |
| 7 | 0x494410 | 0x494443 | 13 |
| 8 | 0x494444 | 0x494453 | 4 |
| 9 | 0x494454 | 0x49446b | 6 |
| 10 | 0x49446c | 0x494477 | 3 |
| 11 | 0x494478 | 0x49448f | 6 |
| 12 | 0x494490 | 0x4944b3 | 9 |
| 13 | 0x4944b4 | 0x4944d7 | 9 |
| 14 | 0x4944d8 | 0x4944f7 | 8 |
| 15 | 0x4944f8 | 0x4944ff | 2 |
| 16 | 0x494500 | 0x49451b | 7 |
| 17 | 0x49451c | 0x49452b | 4 |
| 18 | 0x49452c | 0x49452f | 1 |
| 19 | 0x494530 | 0x494543 | 5 |
| 20 | 0x494544 | 0x49454f | 3 |
| 21 | 0x494550 | 0x49455b | 3 |
| 22 | 0x49455c | 0x4945af | 21 |
| 23 | 0x4945b0 | 0x4945d7 | 10 |
| 24 | 0x4945d8 | 0x4945df | 2 |
| 25 | 0x4945e0 | 0x4945eb | 3 |
| 26 | 0x4945ec | 0x4945fb | 4 |
| 27 | 0x4945fc | 0x49460b | 4 |
| 28 | 0x49460c | 0x494623 | 6 |
| 29 | 0x494624 | 0x494627 | 1 |
| 30 | 0x494628 | 0x494647 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 9 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 14 | 18 |
| 18 | 19 |
| 18 | 20 |
| 13 | 21 |
| 21 | 22 |
| 8 | 23 |
| 6 | 24 |
| 6 | 25 |
| 25 | 26 |
| 26 | 27 |
| 2 | 28 |
| 0 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ch | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ad40, 8) |
| global_write | addr: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x495948, 8) |
| global_write | addr: (unique, 0x100002a1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x494220, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31e160, 8) |
| call_arg | callee: (ram, 0x495b10, 8) |
| call_arg | callee: (ram, 0x497c70, 8) |
| call_arg | callee: (ram, 0x4984f0, 8) |
| call_arg | callee: (ram, 0x3282f0, 8) |
| call_arg | callee: (ram, 0x495114, 8) |
| call_arg | callee: (ram, 0x3282f0, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x100002c1, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessLoadingChannel["ProcessLoadingChannel"]
    RetryLoadFile_caller["RetryLoadFile"]
    RetryLoadFile_caller --> ProcessLoadingChannel
    GetDiscInDrive_caller["GetDiscInDrive"]
    GetDiscInDrive_caller --> ProcessLoadingChannel
    LoadRequestedModels_caller["LoadRequestedModels"]
    LoadRequestedModels_caller --> ProcessLoadingChannel
    FlushChannels_caller["FlushChannels"]
    FlushChannels_caller --> ProcessLoadingChannel
    LoadAllRequestedModels_caller["LoadAllRequestedModels"]
    LoadAllRequestedModels_caller --> ProcessLoadingChannel
    CdStreamGetStatus_callee["CdStreamGetStatus"]
    ProcessLoadingChannel -->|"call"| CdStreamGetStatus_callee
    FinishLoadingLargeFile_callee["FinishLoadingLargeFile"]
    ProcessLoadingChannel -->|"call"| FinishLoadingLargeFile_callee
    RetryLoadFile_callee["RetryLoadFile"]
    ProcessLoadingChannel -->|"call"| RetryLoadFile_callee
    RemoveModel_callee["RemoveModel"]
    ProcessLoadingChannel -->|"call"| RemoveModel_callee
    RequestModel_callee["RequestModel"]
    ProcessLoadingChannel -->|"call"| RequestModel_callee
    None_callee[""]
    ProcessLoadingChannel --->|"indirect"| None_callee
    CountMembers_callee["CountMembers"]
    ProcessLoadingChannel -->|"call"| CountMembers_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    ProcessLoadingChannel -->|"call"| RemoveLoadedVehicle_callee
    RemoveLeastUsedModel_callee["RemoveLeastUsedModel"]
    ProcessLoadingChannel -->|"call"| RemoveLeastUsedModel_callee
    DeleteRwObjectsBehindCamera_callee["DeleteRwObjectsBehindCamera"]
    ProcessLoadingChannel -->|"call"| DeleteRwObjectsBehindCamera_callee
    emu_ArraysShareResource_callee["emu_ArraysShareResource"]
    ProcessLoadingChannel -->|"call"| emu_ArraysShareResource_callee
    ConvertBufferToObject_callee["ConvertBufferToObject"]
    ProcessLoadingChannel -->|"call"| ConvertBufferToObject_callee
    emu_ArraysShareResource_callee["emu_ArraysShareResource"]
    ProcessLoadingChannel -->|"call"| emu_ArraysShareResource_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RetryLoadFile` | `CStreaming` | `0x494220` |
| `GetDiscInDrive` | `CStreaming` | `0x494648` |
| `LoadRequestedModels` | `CStreaming` | `0x494008` |
| `FlushChannels` | `CStreaming` | `0x496d1c` |
| `LoadAllRequestedModels` | `CStreaming` | `0x496b28` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CdStreamGetStatus` | `—` | `0x32ad40` | `0x49435c` | No | Yes | CdStreamGetStatus |
| `FinishLoadingLargeFile` | `CStreaming` | `0x495948` | `0x4943c8` | No | No |  |
| `RetryLoadFile` | `CStreaming` | `0x494220` | `0x49444c` | No | No |  |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x49445c` | No | No |  |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x494470` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4944c8` | Yes | No |  |
| `CountMembers` | `CLoadedCarGroup` | `0x31e160` | `0x4944e0` | No | Yes | CountMembers |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x4944f8` | No | No |  |
| `RemoveLeastUsedModel` | `CStreaming` | `0x497c70` | `0x494548` | No | No |  |
| `DeleteRwObjectsBehindCamera` | `CStreaming` | `0x4984f0` | `0x494558` | No | No |  |
| `emu_ArraysShareResource` | `—` | `0x3282f0` | `0x494560` | No | Yes | emu_ArraysShareResource |
| `ConvertBufferToObject` | `CStreaming` | `0x495114` | `0x494588` | No | No |  |
| `emu_ArraysShareResource` | `—` | `0x3282f0` | `0x494590` | No | Yes | emu_ArraysShareResource |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870a38` | — | — | INDIRECTION | No | Yes |
| `0x8afff0` | — | — | DATA | No | Yes |
| `0x496dd8` | CStreaming::FlushChannels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496dfc` | CStreaming::FlushChannels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496e10` | CStreaming::FlushChannels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496e34` | CStreaming::FlushChannels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496e48` | CStreaming::FlushChannels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494300` | CStreaming::RetryLoadFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494318` | CStreaming::RetryLoadFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494058` | CStreaming::LoadRequestedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494694` | CStreaming::GetDiscInDrive | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4946a8` | CStreaming::GetDiscInDrive | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496c68` | CStreaming::LoadAllRequestedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496c7c` | CStreaming::LoadAllRequestedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

