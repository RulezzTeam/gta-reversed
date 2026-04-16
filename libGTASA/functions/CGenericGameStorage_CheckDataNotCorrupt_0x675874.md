# Function: `CheckDataNotCorrupt`

> **Qualified Name:** `CGenericGameStorage::CheckDataNotCorrupt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x675874` |
| **Signature** | `bool CheckDataNotCorrupt(int SlotNumber, char * FileName)` |
| **Return Type** | `bool` |
| **Namespace** | `CGenericGameStorage` |
| **Class** | `CGenericGameStorage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 107 |
| **Body Range** | `0x675874` .. `0x675a1f` |

## Function Metadata

**Comment:**

GenericGameStorage_overlap.cpp:1576
DWARF DIE: cc14ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x675874
 * Qualified namespace: CGenericGameStorage
 * Class / struct (namespace): CGenericGameStorage
 * Signature: bool CheckDataNotCorrupt(int SlotNumber, char * FileName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OpenFileForReading @ 0x674efc | CGenericGameStorage
 * CALLEE: LoadWorkBuffer @ 0x675690 | CGenericGameStorage
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: ulong | ulong
 */

/* GenericGameStorage_overlap.cpp:1576
   DWARF DIE: cc14ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGenericGameStorage::CheckDataNotCorrupt(int SlotNumber,char *FileName)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  ulong uVar6;
  int iVar7;
  byte *pbVar8;
  ulong uVar9;
  int iVar10;
  
                    /* Unresolved local var: bool bFailed@[???]
                       Unresolved local var: int32 OurCheckSum@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: int32 RealCheckSum@[???] */
  ms_bFailed = false;
  bVar5 = OpenFileForReading(FileName,SlotNumber);
  if (bVar5) {
                    /* Begin: inline void SetErrorCode(C_PcSave * this, int err) */
    PcSaveHelper.ErrorCode = 0;
    bVar5 = LoadWorkBuffer();
    iVar10 = 0;
    if (bVar5) {
      iVar10 = 0;
      do {
        if (ms_WorkBufferSize != 0) {
          if (ms_WorkBufferSize == 1) {
            uVar6 = 0;
          }
          else {
            uVar6 = (ulong)ms_WorkBufferSize - (ulong)(ms_WorkBufferSize & 1);
            if (uVar6 != 0) {
              iVar7 = 0;
              pbVar8 = _ms_WorkBuffer + 1;
              uVar9 = uVar6;
              do {
                uVar9 = uVar9 - 2;
                iVar10 = iVar10 + (uint)pbVar8[-1];
                iVar7 = iVar7 + (uint)*pbVar8;
                pbVar8 = pbVar8 + 2;
              } while (uVar9 != 0);
              iVar10 = iVar7 + iVar10;
              if ((ms_WorkBufferSize & 1) == 0) goto LAB_00675940;
            }
          }
          do {
            pbVar8 = _ms_WorkBuffer + uVar6;
            uVar6 = uVar6 + 1;
            iVar10 = iVar10 + (uint)*pbVar8;
          } while (uVar6 < ms_WorkBufferSize);
        }
LAB_00675940:
        bVar5 = LoadWorkBuffer();
      } while (bVar5);
    }
    if ((PcSaveHelper.ErrorCode == 0) && (2 < ms_WorkBufferSize && ms_WorkBufferSize - 3 != 0)) {
                    /* Begin: inline uint Get<unsigned_int>(EndianBuffer * this, size_t offset)
                       Unresolved local var: uint result@[???] */
      iVar7 = *(int *)(ms_WorkBuffer.data + (ms_WorkBufferSize - 4));
      bVar1 = _ms_WorkBuffer[ms_WorkBufferSize - 1];
      bVar2 = _ms_WorkBuffer[ms_WorkBufferSize - 2];
      bVar3 = _ms_WorkBuffer[ms_WorkBufferSize - 3];
      bVar4 = _ms_WorkBuffer[ms_WorkBufferSize - 4];
                    /* Begin: inline bool CloseFile(void) */
      if (_ms_WorkBuffer != (uint8 *)0x0) {
        operator_delete__(_ms_WorkBuffer);
        _ms_WorkBuffer = (uint8 *)0x0;
        ms_WorkBuffer.data = (uint8 *)0x0;
        ms_WorkBuffer.size = 0;
      }
      CFileMgr::CloseFile(ms_FileHandle);
      return (((iVar10 - (uint)bVar1) - (uint)bVar2) - (uint)bVar3) - (uint)bVar4 == iVar7;
    }
                    /* Begin: inline bool CloseFile(void) */
    if (_ms_WorkBuffer != (uint8 *)0x0) {
      operator_delete__(_ms_WorkBuffer);
      _ms_WorkBuffer = (uint8 *)0x0;
                    /* Begin: inline void Reset(EndianBuffer * this) */
      ms_WorkBuffer.data = (uint8 *)0x0;
      ms_WorkBuffer.size = 0;
    }
    CFileMgr::CloseFile(ms_FileHandle);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x675898` | **COPY** | `(ram, 0xd9ae20, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x67589c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x674efc, 8), (register, 0x4008, 8), (register, 0x4000, 4)` | Direct function call |
| 2 | `0x67589c` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x67589c` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x67589c` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x67589c` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x67589c` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x67589c` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x67589c` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6758a8` | **CBRANCH** | `` | `(ram, 0x675a10, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6758b4` | **COPY** | `(ram, 0xd9b318, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x6758b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x675690, 8)` | Direct function call |
| 12 | `0x6758b8` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6758b8` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6758b8` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6758b8` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6758b8` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6758b8` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6758b8` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6758bc` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x6758c0` | **CBRANCH** | `` | `(ram, 0x675948, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6758d4` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x6758d8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0x98cb04, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x6758d8` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6758d8` | **MULTIEQUAL** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (ram, 0x98cb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6758d8` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6758d8` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x6758d8` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x6758d8` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x6758d8` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6758d8` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6758dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x98cb04, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 32 | `0x6758dc` | **CBRANCH** | `` | `(ram, 0x675940, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6758e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x98cb04, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 34 | `0x6758e8` | **CBRANCH** | `` | `(ram, 0x6758f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6758ec` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x6758f0` | **BRANCH** | `` | `(ram, 0x67592c, 1)` | Unconditional jump to target address |
| 37 | `0x6758f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0x98cb04, 4), (const, 0x1, 4)` | Bitwise AND |
| 38 | `0x6758f4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x6758f8` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8)` | Integer subtraction |
| 40 | `0x6758fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x6758fc` | **CBRANCH** | `` | `(ram, 0x67592c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x675900` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x675904` | **PTRADD** | `(unique, 0x23700, 8)` | `(ram, 0xd9adf0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x675908` | **COPY** | `(unique, 0x10000081, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 45 | `0x675908` | **COPY** | `(unique, 0x10000091, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 46 | `0x67590c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x67590c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 48 | `0x67590c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000081, 8), (unique, 0x10000089, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x67590c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10000091, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x67590c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x67590c` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x675910` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x675910` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 54 | `0x675914` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x2, 8)` | Integer subtraction |
| 55 | `0x675918` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (register, 0x4078, 4)` | Integer addition |
| 56 | `0x675918` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0x67591c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (register, 0x4080, 4)` | Integer addition |
| 58 | `0x67591c` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0x675920` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x675920` | **CBRANCH** | `` | `(ram, 0x67590c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 61 | `0x675920` | **COPY** | `(unique, 0x10000089, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 62 | `0x675924` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 63 | `0x675928` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 64 | `0x675928` | **CBRANCH** | `` | `(ram, 0x675940, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x67592c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd9adf0, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x67592c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 67 | `0x67592c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8), (register, 0x4050, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x67592c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x23d00, 4), (register, 0x4098, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x675930` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 70 | `0x675934` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 71 | `0x675938` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (register, 0x4058, 4)` | Integer addition |
| 72 | `0x675938` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x67593c` | **CBRANCH** | `` | `(ram, 0x67592c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 74 | `0x675940` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x675690, 8)` | Direct function call |
| 75 | `0x675940` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x675940` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x675940` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x675940` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x675940` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x675940` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x675940` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x675940` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x675944` | **CBRANCH** | `` | `(ram, 0x6758d8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 84 | `0x675948` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x675948` | **MULTIEQUAL** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (ram, 0x98cb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x675948` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x675948` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x675948` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x675948` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x675948` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x675948` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x67594c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd9b318, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 93 | `0x67594c` | **CBRANCH** | `` | `(ram, 0x6759d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 94 | `0x67595c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (ram, 0x98cb04, 4)` | Unsigned integer less-than (<) |
| 95 | `0x67595c` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(ram, 0x98cb04, 4), (const, 0x3, 4)` | Integer subtraction |
| 96 | `0x67595c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 97 | `0x675960` | **CBRANCH** | `` | `(ram, 0x6759d8, 1), (unique, 0x1000007c, 1)` | Conditional branch based on boolean condition |
| 98 | `0x675960` | **BOOL_AND** | `(unique, 0x1000007c, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean AND |
| 99 | `0x675974` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x98cb04, 4), (const, 0x4, 4)` | Integer subtraction |
| 100 | `0x675974` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 101 | `0x675974` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 102 | `0x675978` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x98cb04, 4), (const, 0x1, 4)` | Integer subtraction |
| 103 | `0x675984` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x98cb04, 4), (const, 0x2, 4)` | Integer subtraction |
| 104 | `0x675988` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd9adf8, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x675988` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000099, 8)` | Load value from memory address |
| 106 | `0x675988` | **CAST** | `(unique, 0x10000099, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 107 | `0x67598c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 108 | `0x67598c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd9adf0, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x67598c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 110 | `0x675990` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 111 | `0x675990` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd9adf0, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x675990` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 113 | `0x675994` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x7a800, 4)` | Zero-extend integer to a larger bit-width |
| 114 | `0x675994` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd9adf0, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x675994` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 116 | `0x675998` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd9adf0, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x675998` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 118 | `0x67599c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4098, 4), (register, 0x4050, 4)` | Integer subtraction |
| 119 | `0x67599c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 120 | `0x6759a0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 121 | `0x6759a0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 122 | `0x6759a4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (register, 0x4040, 4)` | Integer subtraction |
| 123 | `0x6759a4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 124 | `0x6759a8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (register, 0x4058, 4)` | Integer subtraction |
| 125 | `0x6759a8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 126 | `0x6759ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd9adf0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 127 | `0x6759ac` | **CBRANCH** | `` | `(ram, 0x6759bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 128 | `0x6759b0` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0xd9adf0, 8)` | Direct function call |
| 129 | `0x6759b0` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6759b0` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6759b0` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6759b0` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6759b0` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6759b0` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6759b0` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6759b4` | **COPY** | `(ram, 0xd9adf0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 137 | `0x6759b8` | **COPY** | `(ram, 0xd9adf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 138 | `0x6759b8` | **COPY** | `(ram, 0xd9ae00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 139 | `0x6759bc` | **MULTIEQUAL** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (ram, 0x98cb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x6759bc` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x6759bc` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x6759bc` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x6759bc` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x6759bc` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x6759bc` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x6759c8` | **CALL** | `` | `(ram, 0x32f800, 8), (ram, 0xd9ae10, 8)` | Direct function call |
| 147 | `0x6759c8` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6759c8` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6759c8` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6759c8` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6759c8` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6759c8` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6759c8` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6759cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 155 | `0x6759e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd9adf0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 156 | `0x6759e4` | **CBRANCH** | `` | `(ram, 0x6759fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 157 | `0x6759e8` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0xd9adf0, 8)` | Direct function call |
| 158 | `0x6759e8` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6759e8` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6759e8` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6759e8` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6759e8` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6759e8` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6759e8` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6759ec` | **COPY** | `(ram, 0xd9adf0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 166 | `0x6759f8` | **COPY** | `(ram, 0xd9adf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 167 | `0x6759f8` | **COPY** | `(ram, 0xd9ae00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 168 | `0x6759fc` | **MULTIEQUAL** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (ram, 0x98cb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x6759fc` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x6759fc` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x6759fc` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x6759fc` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x6759fc` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x6759fc` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x675a08` | **CALL** | `` | `(ram, 0x32f800, 8), (ram, 0xd9ae10, 8)` | Direct function call |
| 176 | `0x675a08` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x675a08` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x675a08` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x675a08` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x675a08` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x675a08` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x675a08` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x675a10` | **MULTIEQUAL** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (ram, 0x98cb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x675a10` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x675a10` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x675a10` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x675a10` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x675a10` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x675a10` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x675a1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 191 | `0x675a1c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 192 | `0x675a1c` | **COPY** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4)` | Direct copy/assignment of a value |
| 193 | `0x675a1c` | **COPY** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8)` | Direct copy/assignment of a value |
| 194 | `0x675a1c` | **COPY** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8)` | Direct copy/assignment of a value |
| 195 | `0x675a1c` | **COPY** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8)` | Direct copy/assignment of a value |
| 196 | `0x675a1c` | **COPY** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8)` | Direct copy/assignment of a value |
| 197 | `0x675a1c` | **COPY** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1)` | Direct copy/assignment of a value |
| 198 | `0x675a1c` | **COPY** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4)` | Direct copy/assignment of a value |
| 199 | `0x675a1c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 200 | `0x675a1c` | **COPY** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4)` | Direct copy/assignment of a value |
| 201 | `0x675a1c` | **COPY** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8)` | Direct copy/assignment of a value |
| 202 | `0x675a1c` | **COPY** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8)` | Direct copy/assignment of a value |
| 203 | `0x675a1c` | **COPY** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8)` | Direct copy/assignment of a value |
| 204 | `0x675a1c` | **COPY** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8)` | Direct copy/assignment of a value |
| 205 | `0x675a1c` | **COPY** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1)` | Direct copy/assignment of a value |
| 206 | `0x675a1c` | **COPY** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4)` | Direct copy/assignment of a value |
| 207 | `0x675a1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_AND | Boolean AND |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SlotNumber | (register, 0x4000, 4) | ? | — | 36 | 36 | 0 |
| bVar1 | (unique, 0x4a300, 1) | ? | — | 178 | 768 | 590 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 184 | 752 | 568 |
| bVar3 | (unique, 0x4a300, 1) | ? | — | 190 | 729 | 539 |
| FileName | (register, 0x4008, 8) | ? | — | 36 | 36 | 0 |
| bVar4 | (unique, 0x4a300, 1) | ? | — | 196 | 785 | 589 |
| bVar5 | (register, 0x4000, 1) | ? | — | 36 | 44 | 8 |
| bVar5 | (register, 0x4000, 1) | ? | — | 52 | 59 | 7 |
| bVar5 | (register, 0x4000, 1) | ? | — | 121 | 126 | 5 |
| uVar6 | (unique, 0x23700, 8) | ? | — | 98 | 780 | 682 |
| uVar6 | (register, 0x4050, 8) | ? | — | 92 | 780 | 688 |
| uVar6 | (register, 0x4050, 8) | ? | — | 87 | 780 | 693 |
| uVar6 | (register, 0x4050, 8) | ? | — | 294 | 1153 | 859 |
| iVar7 | (unique, 0x23d00, 4) | ? | — | 325 | 933 | 608 |
| iVar7 | (unique, 0x49a00, 4) | ? | — | 172 | 232 | 60 |
| iVar7 | (register, 0x4060, 4) | ? | — | 325 | 933 | 608 |
| iVar7 | (register, 0x4060, 4) | ? | — | 932 | 933 | 1 |
| pbVar8 | (unique, 0xe300, 8) | ? | — | 92 | 93 | 1 |
| pbVar8 | (unique, 0x10000081, 8) | ? | — | 830 | 1151 | 321 |
| pbVar8 | (unique, 0x10000089, 8) | ? | — | 830 | 1152 | 322 |
| pbVar8 | (register, 0x4068, 8) | ? | — | 307 | 830 | 523 |
| uVar9 | (unique, 0x10000091, 8) | ? | — | 845 | 1153 | 308 |
| uVar9 | (register, 0x4070, 8) | ? | — | 314 | 845 | 531 |
| uVar9 | (register, 0x4070, 8) | ? | — | 314 | 845 | 531 |
| iVar10 | (unique, 0x23d00, 4) | ? | — | 114 | 924 | 810 |
| iVar10 | (unique, 0x23d00, 4) | ? | — | 334 | 924 | 590 |
| iVar10 | (unique, 0x23d00, 4) | ? | — | 318 | 927 | 609 |
| iVar10 | (register, 0x4098, 4) | ? | — | 318 | 927 | 609 |
| iVar10 | (register, 0x4098, 4) | ? | — | 114 | 924 | 810 |
| iVar10 | (register, 0x4098, 4) | ? | — | 198 | 921 | 723 |
| iVar10 | (register, 0x4098, 4) | ? | — | 920 | 921 | 1 |
| iVar10 | (register, 0x4098, 4) | ? | — | 921 | 926 | 5 |
| iVar10 | (register, 0x4098, 4) | ? | — | 922 | 927 | 5 |
| iVar10 | (register, 0x4098, 4) | ? | — | 926 | 929 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SlotNumber | int | 1 |
| FileName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (register, 0x4050, 8) | 0x67592c | PTRADD@0x67592c, INT_ADD@0x675930 |
| iVar7 | (register, 0x4060, 4) | 0x67590c | INT_ADD@0x67591c |
| pbVar8 | (register, 0x4068, 8) | 0x67590c | PTRADD@0x67590c, PTRADD@0x675910, LOAD@0x675910 |
| uVar9 | (register, 0x4070, 8) | 0x67590c | INT_SUB@0x675914 |
| iVar10 | (register, 0x4098, 4) | 0x67590c | INT_ADD@0x675918 |
| iVar10 | (register, 0x4098, 4) | 0x67592c | INT_ADD@0x675938 |
| iVar10 | (register, 0x4098, 4) | 0x675948 | INT_SUB@0x67599c |
| iVar10 | (register, 0x4098, 4) | 0x675940 | MULTIEQUAL@0x6758d8, MULTIEQUAL@0x675948 |
| iVar10 | (register, 0x4098, 4) | 0x6758d8 | MULTIEQUAL@0x67590c, MULTIEQUAL@0x67592c, MULTIEQUAL@0x67592c, MULTIEQUAL@0x675940 |

### SSA Def-Use Graph

Nodes: 34 | Edges: 82

## Decompiler AST

Nodes: 438 | Edges: 437

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x675874 | — |
| block_1 | BlockNode | B1 | 0x6758ac | — |
| block_2 | BlockNode | B2 | 0x6758c4 | — |
| block_3 | BlockNode | B3 | 0x6758d8 | — |
| block_4 | BlockNode | B4 | 0x6758e0 | — |
| block_5 | BlockNode | B5 | 0x6758f4 | — |
| block_6 | BlockNode | B6 | 0x675900 | — |
| block_7 | BlockNode | B7 | 0x67590c | — |
| block_8 | BlockNode | B8 | 0x675924 | — |
| block_9 | BlockNode | B9 | 0x6758ec | — |
| block_10 | BlockNode | B10 | 0x67592c | — |
| block_11 | BlockNode | B11 | 0x675940 | — |
| block_12 | BlockNode | B12 | 0x675948 | — |
| block_13 | BlockNode | B13 | 0x675950 | — |
| block_14 | BlockNode | B14 | 0x675964 | — |
| block_15 | BlockNode | B15 | 0x6759b0 | — |
| block_16 | BlockNode | B16 | 0x6759bc | — |
| block_17 | BlockNode | B17 | 0x6759d8 | — |
| block_18 | BlockNode | B18 | 0x6759e8 | — |
| block_19 | BlockNode | B19 | 0x6759fc | — |
| block_20 | BlockNode | B20 | 0x675a10 | — |
| stmt_0 | StmtNode | assignment | 0x675898 | 0 |
| expr_1 | ExprNode | (ram, 0xd9ae20, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | call | 0x67589c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (ram, 0x674efc, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_4 | StmtNode | assignment | 0x67589c | 2 |
| expr_5 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (const, 0x24, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x67589c | 3 |
| expr_7 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x24, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x67589c | 4 |
| expr_9 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x24, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x67589c | 5 |
| expr_11 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x24, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x67589c | 6 |
| expr_13 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x24, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x67589c | 7 |
| expr_15 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x24, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x67589c | 8 |
| expr_17 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x24, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6758a8 | 9 |
| expr_19 | ExprNode | None (ram, 0x675a10, 1), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6758b4 | 10 |
| expr_21 | ExprNode | (ram, 0xd9b318, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | call | 0x6758b8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x675690, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6758b8 | 12 |
| expr_25 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (const, 0x34, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6758b8 | 13 |
| expr_27 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x34, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6758b8 | 14 |
| expr_29 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x34, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6758b8 | 15 |
| expr_31 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x34, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6758b8 | 16 |
| expr_33 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x34, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6758b8 | 17 |
| expr_35 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x34, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6758b8 | 18 |
| expr_37 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6758bc | 19 |
| expr_39 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x6758c0 | 20 |
| expr_41 | ExprNode | None (ram, 0x675948, 1), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6758d4 | 21 |
| expr_43 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6758d8 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (ram, 0x98cb04, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6758d8 | 23 |
| expr_47 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6758d8 | 24 |
| expr_49 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (ram, 0x98cb04, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6758d8 | 25 |
| expr_51 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6758d8 | 26 |
| expr_53 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6758d8 | 27 |
| expr_55 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6758d8 | 28 |
| expr_57 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6758d8 | 29 |
| expr_59 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6758d8 | 30 |
| expr_61 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6758dc | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (ram, 0x98cb04, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6758dc | 32 |
| expr_65 | ExprNode | None (ram, 0x675940, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6758e4 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (ram, 0x98cb04, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x6758e8 | 34 |
| expr_69 | ExprNode | None (ram, 0x6758f4, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6758ec | 35 |
| expr_71 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6758f0 | 36 |
| expr_73 | ExprNode | None (ram, 0x67592c, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6758f4 | 37 |
| expr_75 | ExprNode | (unique, 0x24300, 4) (ram, 0x98cb04, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6758f4 | 38 |
| expr_77 | ExprNode | (register, 0x4058, 8) (unique, 0x24300, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6758f8 | 39 |
| expr_79 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (register, 0x4058, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6758fc | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x6758fc | 41 |
| expr_83 | ExprNode | None (ram, 0x67592c, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x675900 | 42 |
| expr_85 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x675904 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (ram, 0xd9adf0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x675908 | 44 |
| expr_89 | ExprNode | (unique, 0x10000081, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x675908 | 45 |
| expr_91 | ExprNode | (unique, 0x10000091, 8) (register, 0x4050, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x67590c | 46 |
| expr_93 | ExprNode | (unique, 0xcb00, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_94 | StmtNode | load | 0x67590c | 47 |
| expr_95 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x67590c | 48 |
| expr_97 | ExprNode | (register, 0x4068, 8) (unique, 0x10000081, 8), (unique, 0x10000089, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x67590c | 49 |
| expr_99 | ExprNode | (register, 0x4070, 8) (unique, 0x10000091, 8), (register, 0x4070, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x67590c | 50 |
| expr_101 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x23d00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x67590c | 51 |
| expr_103 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x23d00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x675910 | 52 |
| expr_105 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | load | 0x675910 | 53 |
| expr_107 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x675914 | 54 |
| expr_109 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0x2, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x675918 | 55 |
| expr_111 | ExprNode | (unique, 0x23d00, 4) (register, 0x4098, 4), (register, 0x4078, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x675918 | 56 |
| expr_113 | ExprNode | (register, 0x4078, 4) (unique, 0x4d400, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x67591c | 57 |
| expr_115 | ExprNode | (unique, 0x23d00, 4) (register, 0x4060, 4), (register, 0x4080, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x67591c | 58 |
| expr_117 | ExprNode | (register, 0x4080, 4) (unique, 0x49f00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x675920 | 59 |
| expr_119 | ExprNode | (unique, 0x31400, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x675920 | 60 |
| expr_121 | ExprNode | None (ram, 0x67590c, 1), (unique, 0x31400, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x675920 | 61 |
| expr_123 | ExprNode | (unique, 0x10000089, 8) (register, 0x4068, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x675924 | 62 |
| expr_125 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x675928 | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x675928 | 64 |
| expr_129 | ExprNode | None (ram, 0x675940, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x67592c | 65 |
| expr_131 | ExprNode | (unique, 0xe300, 8) (ram, 0xd9adf0, 8), (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | load | 0x67592c | 66 |
| expr_133 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x67592c | 67 |
| expr_135 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_136 | StmtNode | assignment | 0x67592c | 68 |
| expr_137 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x23d00, 4), (register,... | — | — |
| stmt_138 | StmtNode | assignment | 0x675930 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x675934 | 70 |
| expr_141 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x675938 | 71 |
| expr_143 | ExprNode | (unique, 0x23d00, 4) (register, 0x4098, 4), (register, 0x4058, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x675938 | 72 |
| expr_145 | ExprNode | (register, 0x4058, 4) (unique, 0x4a300, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x67593c | 73 |
| expr_147 | ExprNode | None (ram, 0x67592c, 1), (register, 0x105, 1) | — | — |
| stmt_148 | StmtNode | call | 0x675940 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 1) (ram, 0x675690, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x675940 | 75 |
| expr_151 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x23d00, 4), (unique, 0... | — | — |
| stmt_152 | StmtNode | assignment | 0x675940 | 76 |
| expr_153 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (const, 0x79, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x675940 | 77 |
| expr_155 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x79, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x675940 | 78 |
| expr_157 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x79, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x675940 | 79 |
| expr_159 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x79, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x675940 | 80 |
| expr_161 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x79, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x675940 | 81 |
| expr_163 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x79, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x675940 | 82 |
| expr_165 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x79, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x675944 | 83 |
| expr_167 | ExprNode | None (ram, 0x6758d8, 1), (register, 0x4000, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x675948 | 84 |
| expr_169 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x675948 | 85 |
| expr_171 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (ram, 0x98cb04, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x675948 | 86 |
| expr_173 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x675948 | 87 |
| expr_175 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x675948 | 88 |
| expr_177 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x675948 | 89 |
| expr_179 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x675948 | 90 |
| expr_181 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x675948 | 91 |
| expr_183 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x67594c | 92 |
| expr_185 | ExprNode | (unique, 0x31300, 1) (ram, 0xd9b318, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x67594c | 93 |
| expr_187 | ExprNode | None (ram, 0x6759d8, 1), (unique, 0x31300, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x67595c | 94 |
| expr_189 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (ram, 0x98cb04, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x67595c | 95 |
| expr_191 | ExprNode | (unique, 0x7a800, 4) (ram, 0x98cb04, 4), (const, 0x3, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x67595c | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x675960 | 97 |
| expr_195 | ExprNode | None (ram, 0x6759d8, 1), (unique, 0x1000007c, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x675960 | 98 |
| expr_197 | ExprNode | (unique, 0x1000007c, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x675974 | 99 |
| expr_199 | ExprNode | (unique, 0x78c00, 4) (ram, 0x98cb04, 4), (const, 0x4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x675974 | 100 |
| expr_201 | ExprNode | (register, 0x4058, 8) (unique, 0x78c00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x675974 | 101 |
| expr_203 | ExprNode | (register, 0x4058, 8) (unique, 0x78c00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x675978 | 102 |
| expr_205 | ExprNode | (unique, 0x78c00, 4) (ram, 0x98cb04, 4), (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x675984 | 103 |
| expr_207 | ExprNode | (unique, 0x78c00, 4) (ram, 0x98cb04, 4), (const, 0x2, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x675988 | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (ram, 0xd9adf8, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_210 | StmtNode | load | 0x675988 | 105 |
| expr_211 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000099, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x675988 | 106 |
| expr_213 | ExprNode | (unique, 0x10000099, 8) (unique, 0xe300, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x67598c | 107 |
| expr_215 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x67598c | 108 |
| expr_217 | ExprNode | (unique, 0xe300, 8) (ram, 0xd9adf0, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | load | 0x67598c | 109 |
| expr_219 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x675990 | 110 |
| expr_221 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x675990 | 111 |
| expr_223 | ExprNode | (unique, 0xe300, 8) (ram, 0xd9adf0, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | load | 0x675990 | 112 |
| expr_225 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x675994 | 113 |
| expr_227 | ExprNode | (unique, 0xab00, 8) (unique, 0x7a800, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x675994 | 114 |
| expr_229 | ExprNode | (unique, 0xe300, 8) (ram, 0xd9adf0, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_230 | StmtNode | load | 0x675994 | 115 |
| expr_231 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x675998 | 116 |
| expr_233 | ExprNode | (unique, 0xe300, 8) (ram, 0xd9adf0, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_234 | StmtNode | load | 0x675998 | 117 |
| expr_235 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x67599c | 118 |
| expr_237 | ExprNode | (unique, 0x79a00, 4) (register, 0x4098, 4), (register, 0x4050, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x67599c | 119 |
| expr_239 | ExprNode | (register, 0x4050, 4) (unique, 0x4a300, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x6759a0 | 120 |
| expr_241 | ExprNode | (unique, 0x79a00, 4) (unique, 0x79a00, 4), (register, 0x4048, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6759a0 | 121 |
| expr_243 | ExprNode | (register, 0x4048, 4) (unique, 0x4a300, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x6759a4 | 122 |
| expr_245 | ExprNode | (unique, 0x79a00, 4) (unique, 0x79a00, 4), (register, 0x4040, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6759a4 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 4) (unique, 0x4a300, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x6759a8 | 124 |
| expr_249 | ExprNode | (unique, 0x79a00, 4) (unique, 0x79a00, 4), (register, 0x4058, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6759a8 | 125 |
| expr_251 | ExprNode | (register, 0x4058, 4) (unique, 0x4a300, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x6759ac | 126 |
| expr_253 | ExprNode | (unique, 0x31600, 1) (ram, 0xd9adf0, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x6759ac | 127 |
| expr_255 | ExprNode | None (ram, 0x6759bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_256 | StmtNode | call | 0x6759b0 | 128 |
| expr_257 | ExprNode | None (ram, 0x31de60, 8), (ram, 0xd9adf0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6759b0 | 129 |
| expr_259 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (const, 0xd1, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6759b0 | 130 |
| expr_261 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0xd1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6759b0 | 131 |
| expr_263 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0xd1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6759b0 | 132 |
| expr_265 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0xd1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6759b0 | 133 |
| expr_267 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0xd1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6759b0 | 134 |
| expr_269 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xd1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6759b0 | 135 |
| expr_271 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0xd1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6759b4 | 136 |
| expr_273 | ExprNode | (ram, 0xd9adf0, 8) (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6759b8 | 137 |
| expr_275 | ExprNode | (ram, 0xd9adf8, 8) (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6759b8 | 138 |
| expr_277 | ExprNode | (ram, 0xd9ae00, 8) (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6759bc | 139 |
| expr_279 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (ram, 0x98cb04, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6759bc | 140 |
| expr_281 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6759bc | 141 |
| expr_283 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6759bc | 142 |
| expr_285 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6759bc | 143 |
| expr_287 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6759bc | 144 |
| expr_289 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x6759bc | 145 |
| expr_291 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | — | — |
| stmt_292 | StmtNode | call | 0x6759c8 | 146 |
| expr_293 | ExprNode | None (ram, 0x32f800, 8), (ram, 0xd9ae10, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6759c8 | 147 |
| expr_295 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (const, 0xe3, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6759c8 | 148 |
| expr_297 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0xe3, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6759c8 | 149 |
| expr_299 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0xe3, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6759c8 | 150 |
| expr_301 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0xe3, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6759c8 | 151 |
| expr_303 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0xe3, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6759c8 | 152 |
| expr_305 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xe3, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6759c8 | 153 |
| expr_307 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0xe3, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6759cc | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (unique, 0x79a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6759e4 | 155 |
| expr_311 | ExprNode | (unique, 0x31600, 1) (ram, 0xd9adf0, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x6759e4 | 156 |
| expr_313 | ExprNode | None (ram, 0x6759fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_314 | StmtNode | call | 0x6759e8 | 157 |
| expr_315 | ExprNode | None (ram, 0x31de60, 8), (ram, 0xd9adf0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6759e8 | 158 |
| expr_317 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (const, 0x10c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6759e8 | 159 |
| expr_319 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x10c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6759e8 | 160 |
| expr_321 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x10c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6759e8 | 161 |
| expr_323 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x10c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6759e8 | 162 |
| expr_325 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x10c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6759e8 | 163 |
| expr_327 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x10c, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6759e8 | 164 |
| expr_329 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x10c, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6759ec | 165 |
| expr_331 | ExprNode | (ram, 0xd9adf0, 8) (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6759f8 | 166 |
| expr_333 | ExprNode | (ram, 0xd9adf8, 8) (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6759f8 | 167 |
| expr_335 | ExprNode | (ram, 0xd9ae00, 8) (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6759fc | 168 |
| expr_337 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (ram, 0x98cb04, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6759fc | 169 |
| expr_339 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6759fc | 170 |
| expr_341 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6759fc | 171 |
| expr_343 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6759fc | 172 |
| expr_345 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6759fc | 173 |
| expr_347 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x6759fc | 174 |
| expr_349 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | — | — |
| stmt_350 | StmtNode | call | 0x675a08 | 175 |
| expr_351 | ExprNode | None (ram, 0x32f800, 8), (ram, 0xd9ae10, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x675a08 | 176 |
| expr_353 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (const, 0x121, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x675a08 | 177 |
| expr_355 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x121, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x675a08 | 178 |
| expr_357 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x121, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x675a08 | 179 |
| expr_359 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x121, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x675a08 | 180 |
| expr_361 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x121, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x675a08 | 181 |
| expr_363 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x121, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x675a08 | 182 |
| expr_365 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x121, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x675a10 | 183 |
| expr_367 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (ram, 0x98cb04, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x675a10 | 184 |
| expr_369 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x675a10 | 185 |
| expr_371 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x675a10 | 186 |
| expr_373 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x675a10 | 187 |
| expr_375 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x675a10 | 188 |
| expr_377 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x675a10 | 189 |
| expr_379 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | — | — |
| stmt_380 | StmtNode | return | 0x675a1c | 190 |
| expr_381 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x675a1c | 191 |
| expr_383 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x675a1c | 192 |
| expr_385 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x675a1c | 193 |
| expr_387 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x675a1c | 194 |
| expr_389 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x675a1c | 195 |
| expr_391 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x675a1c | 196 |
| expr_393 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x675a1c | 197 |
| expr_395 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x675a1c | 198 |
| expr_397 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x675a1c | 199 |
| expr_399 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x675a1c | 200 |
| expr_401 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x675a1c | 201 |
| expr_403 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x675a1c | 202 |
| expr_405 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x675a1c | 203 |
| expr_407 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x675a1c | 204 |
| expr_409 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x675a1c | 205 |
| expr_411 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x675a1c | 206 |
| expr_413 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4) | — | — |
| stmt_414 | StmtNode | return | 0x675a1c | 207 |
| expr_415 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x675898 | (ram, 0xd9ae20, 1) = copy((const, 0x0, 1)) | (ram, 0xd9ae20, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x67589c | (register, 0x4000, 1) = (ram, 0x674efc, 8)((register, 0x4008, 8), (register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x674efc, 8), (register, 0x4008, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x67589c | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x24, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x24, 4) | inferred |
| 3 | 0x67589c | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x24, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x24, 4) | inferred |
| 4 | 0x67589c | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x24, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x24, 4) | inferred |
| 5 | 0x67589c | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x24, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x24, 4) | inferred |
| 6 | 0x67589c | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x24, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x24, 4) | inferred |
| 7 | 0x67589c | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x24, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x24, 4) | inferred |
| 8 | 0x67589c | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x24, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x24, 4) | inferred |
| 9 | 0x6758a8 | if ((register, 0x4000, 1)) goto (ram, 0x675a10, 1) |  | (ram, 0x675a10, 1), (register, 0x4000, 1) | inferred |
| 10 | 0x6758b4 | (ram, 0xd9b318, 4) = copy((const, 0x0, 4)) | (ram, 0xd9b318, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x6758b8 | (register, 0x4000, 1) = (ram, 0x675690, 8)() | (register, 0x4000, 1) | (ram, 0x675690, 8) | inferred |
| 12 | 0x6758b8 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x34, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x34, 4) | inferred |
| 13 | 0x6758b8 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x34, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x34, 4) | inferred |
| 14 | 0x6758b8 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x34, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x34, 4) | inferred |
| 15 | 0x6758b8 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x34, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x34, 4) | inferred |
| 16 | 0x6758b8 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x34, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x34, 4) | inferred |
| 17 | 0x6758b8 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x34, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x34, 4) | inferred |
| 18 | 0x6758b8 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x34, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x34, 4) | inferred |
| 19 | 0x6758bc | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x6758c0 | if ((register, 0x4000, 1)) goto (ram, 0x675948, 1) |  | (ram, 0x675948, 1), (register, 0x4000, 1) | inferred |
| 21 | 0x6758d4 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x6758d8 | (register, 0x4040, 8) = int_zext((ram, 0x98cb04, 4)) | (register, 0x4040, 8) | (ram, 0x98cb04, 4) | inferred |
| 23 | 0x6758d8 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 24 | 0x6758d8 | (ram, 0x98cb04, 4) = phi((ram, 0x98cb04, 4), (ram, 0x98cb04, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (ram, 0x98cb04, 4) | inferred |
| 25 | 0x6758d8 | (ram, 0xd9adf0, 8) = phi((ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | inferred |
| 26 | 0x6758d8 | (ram, 0xd9adf8, 8) = phi((ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | inferred |
| 27 | 0x6758d8 | (ram, 0xd9ae00, 8) = phi((ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | inferred |
| 28 | 0x6758d8 | (ram, 0xd9ae10, 8) = phi((ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | inferred |
| 29 | 0x6758d8 | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 30 | 0x6758d8 | (ram, 0xd9b318, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | inferred |
| 31 | 0x6758dc | (unique, 0x31500, 1) = int_notequal((ram, 0x98cb04, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x98cb04, 4), (const, 0x0, 4) | inferred |
| 32 | 0x6758dc | if ((unique, 0x31500, 1)) goto (ram, 0x675940, 1) |  | (ram, 0x675940, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x6758e4 | (register, 0x108, 1) = int_equal((ram, 0x98cb04, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0x98cb04, 4), (const, 0x1, 4) | inferred |
| 34 | 0x6758e8 | if ((register, 0x108, 1)) goto (ram, 0x6758f4, 1) |  | (ram, 0x6758f4, 1), (register, 0x108, 1) | inferred |
| 35 | 0x6758ec | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x6758f0 | branch((ram, 0x67592c, 1)) |  | (ram, 0x67592c, 1) | inferred |
| 37 | 0x6758f4 | (unique, 0x24300, 4) = int_and((ram, 0x98cb04, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (ram, 0x98cb04, 4), (const, 0x1, 4) | inferred |
| 38 | 0x6758f4 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 39 | 0x6758f8 | (register, 0x4050, 8) = (register, 0x4040, 8) - (register, 0x4058, 8) | (register, 0x4050, 8) | (register, 0x4040, 8), (register, 0x4058, 8) | exact |
| 40 | 0x6758fc | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6758fc | if ((unique, 0x31600, 1)) goto (ram, 0x67592c, 1) |  | (ram, 0x67592c, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x675900 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x675904 | (unique, 0x23700, 8) = ptradd((ram, 0xd9adf0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (ram, 0xd9adf0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 44 | 0x675908 | (unique, 0x10000081, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000081, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x675908 | (unique, 0x10000091, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000091, 8) | (register, 0x4050, 8) | inferred |
| 46 | 0x67590c | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 47 | 0x67590c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 48 | 0x67590c | (register, 0x4068, 8) = phi((unique, 0x10000081, 8), (unique, 0x10000089, 8)) | (register, 0x4068, 8) | (unique, 0x10000081, 8), (unique, 0x10000089, 8) | inferred |
| 49 | 0x67590c | (register, 0x4070, 8) = phi((unique, 0x10000091, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (unique, 0x10000091, 8), (register, 0x4070, 8) | inferred |
| 50 | 0x67590c | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x23d00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x23d00, 4) | inferred |
| 51 | 0x67590c | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x23d00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x23d00, 4) | inferred |
| 52 | 0x675910 | (register, 0x4068, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 53 | 0x675910 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 54 | 0x675914 | (register, 0x4070, 8) = (register, 0x4070, 8) - (const, 0x2, 8) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x2, 8) | exact |
| 55 | 0x675918 | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (register, 0x4078, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (register, 0x4078, 4) | exact |
| 56 | 0x675918 | (register, 0x4078, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4078, 4) | (unique, 0x4d400, 1) | inferred |
| 57 | 0x67591c | (unique, 0x23d00, 4) = (register, 0x4060, 4) + (register, 0x4080, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (register, 0x4080, 4) | exact |
| 58 | 0x67591c | (register, 0x4080, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4080, 4) | (unique, 0x49f00, 1) | inferred |
| 59 | 0x675920 | (unique, 0x31400, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 60 | 0x675920 | if ((unique, 0x31400, 1)) goto (ram, 0x67590c, 1) |  | (ram, 0x67590c, 1), (unique, 0x31400, 1) | inferred |
| 61 | 0x675920 | (unique, 0x10000089, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000089, 8) | (register, 0x4068, 8) | inferred |
| 62 | 0x675924 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | exact |
| 63 | 0x675928 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 64 | 0x675928 | if ((unique, 0x31500, 1)) goto (ram, 0x675940, 1) |  | (ram, 0x675940, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x67592c | (unique, 0xe300, 8) = ptradd((ram, 0xd9adf0, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd9adf0, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 66 | 0x67592c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 67 | 0x67592c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8), (register, 0x4050, 8),... | inferred |
| 68 | 0x67592c | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x23d00, 4), (register, 0x4098, 4), (unique, 0x23d00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x23d00, 4), (register, 0x4098, 4),... | inferred |
| 69 | 0x675930 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 70 | 0x675934 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 71 | 0x675938 | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (register, 0x4058, 4) | exact |
| 72 | 0x675938 | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 73 | 0x67593c | if ((register, 0x105, 1)) goto (ram, 0x67592c, 1) |  | (ram, 0x67592c, 1), (register, 0x105, 1) | inferred |
| 74 | 0x675940 | (register, 0x4000, 1) = (ram, 0x675690, 8)() | (register, 0x4000, 1) | (ram, 0x675690, 8) | inferred |
| 75 | 0x675940 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 76 | 0x675940 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x79, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x79, 4) | inferred |
| 77 | 0x675940 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x79, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x79, 4) | inferred |
| 78 | 0x675940 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x79, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x79, 4) | inferred |
| 79 | 0x675940 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x79, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x79, 4) | inferred |
| 80 | 0x675940 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x79, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x79, 4) | inferred |
| 81 | 0x675940 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x79, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x79, 4) | inferred |
| 82 | 0x675940 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x79, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x79, 4) | inferred |
| 83 | 0x675944 | if ((register, 0x4000, 1)) goto (ram, 0x6758d8, 1) |  | (ram, 0x6758d8, 1), (register, 0x4000, 1) | inferred |
| 84 | 0x675948 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 85 | 0x675948 | (ram, 0x98cb04, 4) = phi((ram, 0x98cb04, 4), (ram, 0x98cb04, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (ram, 0x98cb04, 4) | inferred |
| 86 | 0x675948 | (ram, 0xd9adf0, 8) = phi((ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | inferred |
| 87 | 0x675948 | (ram, 0xd9adf8, 8) = phi((ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | inferred |
| 88 | 0x675948 | (ram, 0xd9ae00, 8) = phi((ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | inferred |
| 89 | 0x675948 | (ram, 0xd9ae10, 8) = phi((ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | inferred |
| 90 | 0x675948 | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 91 | 0x675948 | (ram, 0xd9b318, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | inferred |
| 92 | 0x67594c | (unique, 0x31300, 1) = int_equal((ram, 0xd9b318, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xd9b318, 4), (const, 0x0, 4) | inferred |
| 93 | 0x67594c | if ((unique, 0x31300, 1)) goto (ram, 0x6759d8, 1) |  | (ram, 0x6759d8, 1), (unique, 0x31300, 1) | inferred |
| 94 | 0x67595c | (register, 0x105, 1) = int_less((const, 0x2, 4), (ram, 0x98cb04, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (ram, 0x98cb04, 4) | inferred |
| 95 | 0x67595c | (unique, 0x7a800, 4) = (ram, 0x98cb04, 4) - (const, 0x3, 4) | (unique, 0x7a800, 4) | (ram, 0x98cb04, 4), (const, 0x3, 4) | exact |
| 96 | 0x67595c | (register, 0x108, 1) = int_notequal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 97 | 0x675960 | if ((unique, 0x1000007c, 1)) goto (ram, 0x6759d8, 1) |  | (ram, 0x6759d8, 1), (unique, 0x1000007c, 1) | inferred |
| 98 | 0x675960 | (unique, 0x1000007c, 1) = bool_and((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x1000007c, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 99 | 0x675974 | (unique, 0x78c00, 4) = (ram, 0x98cb04, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (ram, 0x98cb04, 4), (const, 0x4, 4) | exact |
| 100 | 0x675974 | (register, 0x4058, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4058, 8) | (unique, 0x78c00, 4) | inferred |
| 101 | 0x675974 | (register, 0x4058, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4058, 8) | (unique, 0x78c00, 4) | inferred |
| 102 | 0x675978 | (unique, 0x78c00, 4) = (ram, 0x98cb04, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x98cb04, 4), (const, 0x1, 4) | exact |
| 103 | 0x675984 | (unique, 0x78c00, 4) = (ram, 0x98cb04, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (ram, 0x98cb04, 4), (const, 0x2, 4) | exact |
| 104 | 0x675988 | (unique, 0xe300, 8) = ptradd((ram, 0xd9adf8, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd9adf8, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 105 | 0x675988 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000099, 8) | exact |
| 106 | 0x675988 | (unique, 0x10000099, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000099, 8) | (unique, 0xe300, 8) | inferred |
| 107 | 0x67598c | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 108 | 0x67598c | (unique, 0xe300, 8) = ptradd((ram, 0xd9adf0, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd9adf0, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 109 | 0x67598c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 110 | 0x675990 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 111 | 0x675990 | (unique, 0xe300, 8) = ptradd((ram, 0xd9adf0, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd9adf0, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 112 | 0x675990 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 113 | 0x675994 | (unique, 0xab00, 8) = int_zext((unique, 0x7a800, 4)) | (unique, 0xab00, 8) | (unique, 0x7a800, 4) | inferred |
| 114 | 0x675994 | (unique, 0xe300, 8) = ptradd((ram, 0xd9adf0, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd9adf0, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 115 | 0x675994 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 116 | 0x675998 | (unique, 0xe300, 8) = ptradd((ram, 0xd9adf0, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd9adf0, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 117 | 0x675998 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 118 | 0x67599c | (unique, 0x79a00, 4) = (register, 0x4098, 4) - (register, 0x4050, 4) | (unique, 0x79a00, 4) | (register, 0x4098, 4), (register, 0x4050, 4) | exact |
| 119 | 0x67599c | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 120 | 0x6759a0 | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (register, 0x4048, 4) | exact |
| 121 | 0x6759a0 | (register, 0x4048, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4048, 4) | (unique, 0x4a300, 1) | inferred |
| 122 | 0x6759a4 | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (register, 0x4040, 4) | exact |
| 123 | 0x6759a4 | (register, 0x4040, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4040, 4) | (unique, 0x4a300, 1) | inferred |
| 124 | 0x6759a8 | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (register, 0x4058, 4) | exact |
| 125 | 0x6759a8 | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 126 | 0x6759ac | (unique, 0x31600, 1) = int_notequal((ram, 0xd9adf0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd9adf0, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6759ac | if ((unique, 0x31600, 1)) goto (ram, 0x6759bc, 1) |  | (ram, 0x6759bc, 1), (unique, 0x31600, 1) | inferred |
| 128 | 0x6759b0 | (ram, 0x31de60, 8)((ram, 0xd9adf0, 8)) |  | (ram, 0x31de60, 8), (ram, 0xd9adf0, 8) | inferred |
| 129 | 0x6759b0 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0xd1, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0xd1, 4) | inferred |
| 130 | 0x6759b0 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0xd1, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0xd1, 4) | inferred |
| 131 | 0x6759b0 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0xd1, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0xd1, 4) | inferred |
| 132 | 0x6759b0 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0xd1, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0xd1, 4) | inferred |
| 133 | 0x6759b0 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0xd1, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0xd1, 4) | inferred |
| 134 | 0x6759b0 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xd1, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xd1, 4) | inferred |
| 135 | 0x6759b0 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0xd1, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0xd1, 4) | inferred |
| 136 | 0x6759b4 | (ram, 0xd9adf0, 8) = copy((const, 0x0, 8)) | (ram, 0xd9adf0, 8) | (const, 0x0, 8) | inferred |
| 137 | 0x6759b8 | (ram, 0xd9adf8, 8) = copy((const, 0x0, 8)) | (ram, 0xd9adf8, 8) | (const, 0x0, 8) | inferred |
| 138 | 0x6759b8 | (ram, 0xd9ae00, 8) = copy((const, 0x0, 8)) | (ram, 0xd9ae00, 8) | (const, 0x0, 8) | inferred |
| 139 | 0x6759bc | (ram, 0x98cb04, 4) = phi((ram, 0x98cb04, 4), (ram, 0x98cb04, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (ram, 0x98cb04, 4) | inferred |
| 140 | 0x6759bc | (ram, 0xd9adf0, 8) = phi((ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | inferred |
| 141 | 0x6759bc | (ram, 0xd9adf8, 8) = phi((ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | inferred |
| 142 | 0x6759bc | (ram, 0xd9ae00, 8) = phi((ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | inferred |
| 143 | 0x6759bc | (ram, 0xd9ae10, 8) = phi((ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | inferred |
| 144 | 0x6759bc | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 145 | 0x6759bc | (ram, 0xd9b318, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | inferred |
| 146 | 0x6759c8 | (ram, 0x32f800, 8)((ram, 0xd9ae10, 8)) |  | (ram, 0x32f800, 8), (ram, 0xd9ae10, 8) | inferred |
| 147 | 0x6759c8 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0xe3, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0xe3, 4) | inferred |
| 148 | 0x6759c8 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0xe3, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0xe3, 4) | inferred |
| 149 | 0x6759c8 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0xe3, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0xe3, 4) | inferred |
| 150 | 0x6759c8 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0xe3, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0xe3, 4) | inferred |
| 151 | 0x6759c8 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0xe3, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0xe3, 4) | inferred |
| 152 | 0x6759c8 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xe3, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xe3, 4) | inferred |
| 153 | 0x6759c8 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0xe3, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0xe3, 4) | inferred |
| 154 | 0x6759cc | (register, 0x108, 1) = int_equal((unique, 0x79a00, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (unique, 0x79a00, 4), (unique, 0x49a00, 4) | inferred |
| 155 | 0x6759e4 | (unique, 0x31600, 1) = int_notequal((ram, 0xd9adf0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd9adf0, 8), (const, 0x0, 8) | inferred |
| 156 | 0x6759e4 | if ((unique, 0x31600, 1)) goto (ram, 0x6759fc, 1) |  | (ram, 0x6759fc, 1), (unique, 0x31600, 1) | inferred |
| 157 | 0x6759e8 | (ram, 0x31de60, 8)((ram, 0xd9adf0, 8)) |  | (ram, 0x31de60, 8), (ram, 0xd9adf0, 8) | inferred |
| 158 | 0x6759e8 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x10c, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x10c, 4) | inferred |
| 159 | 0x6759e8 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x10c, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x10c, 4) | inferred |
| 160 | 0x6759e8 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x10c, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x10c, 4) | inferred |
| 161 | 0x6759e8 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x10c, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x10c, 4) | inferred |
| 162 | 0x6759e8 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x10c, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x10c, 4) | inferred |
| 163 | 0x6759e8 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x10c, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x10c, 4) | inferred |
| 164 | 0x6759e8 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x10c, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x10c, 4) | inferred |
| 165 | 0x6759ec | (ram, 0xd9adf0, 8) = copy((const, 0x0, 8)) | (ram, 0xd9adf0, 8) | (const, 0x0, 8) | inferred |
| 166 | 0x6759f8 | (ram, 0xd9adf8, 8) = copy((const, 0x0, 8)) | (ram, 0xd9adf8, 8) | (const, 0x0, 8) | inferred |
| 167 | 0x6759f8 | (ram, 0xd9ae00, 8) = copy((const, 0x0, 8)) | (ram, 0xd9ae00, 8) | (const, 0x0, 8) | inferred |
| 168 | 0x6759fc | (ram, 0x98cb04, 4) = phi((ram, 0x98cb04, 4), (ram, 0x98cb04, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (ram, 0x98cb04, 4) | inferred |
| 169 | 0x6759fc | (ram, 0xd9adf0, 8) = phi((ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | inferred |
| 170 | 0x6759fc | (ram, 0xd9adf8, 8) = phi((ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | inferred |
| 171 | 0x6759fc | (ram, 0xd9ae00, 8) = phi((ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | inferred |
| 172 | 0x6759fc | (ram, 0xd9ae10, 8) = phi((ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | inferred |
| 173 | 0x6759fc | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 174 | 0x6759fc | (ram, 0xd9b318, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | inferred |
| 175 | 0x675a08 | (ram, 0x32f800, 8)((ram, 0xd9ae10, 8)) |  | (ram, 0x32f800, 8), (ram, 0xd9ae10, 8) | inferred |
| 176 | 0x675a08 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x121, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x121, 4) | inferred |
| 177 | 0x675a08 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x121, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x121, 4) | inferred |
| 178 | 0x675a08 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x121, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x121, 4) | inferred |
| 179 | 0x675a08 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x121, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x121, 4) | inferred |
| 180 | 0x675a08 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x121, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x121, 4) | inferred |
| 181 | 0x675a08 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x121, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x121, 4) | inferred |
| 182 | 0x675a08 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x121, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x121, 4) | inferred |
| 183 | 0x675a10 | (ram, 0x98cb04, 4) = phi((ram, 0x98cb04, 4), (ram, 0x98cb04, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (ram, 0x98cb04, 4) | inferred |
| 184 | 0x675a10 | (ram, 0xd9adf0, 8) = phi((ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | inferred |
| 185 | 0x675a10 | (ram, 0xd9adf8, 8) = phi((ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | inferred |
| 186 | 0x675a10 | (ram, 0xd9ae00, 8) = phi((ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | inferred |
| 187 | 0x675a10 | (ram, 0xd9ae10, 8) = phi((ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | inferred |
| 188 | 0x675a10 | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 189 | 0x675a10 | (ram, 0xd9b318, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | inferred |
| 190 | 0x675a1c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 191 | 0x675a1c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 192 | 0x675a1c | (ram, 0x98cb04, 4) = copy((ram, 0x98cb04, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4) | inferred |
| 193 | 0x675a1c | (ram, 0xd9adf0, 8) = copy((ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8) | inferred |
| 194 | 0x675a1c | (ram, 0xd9adf8, 8) = copy((ram, 0xd9adf8, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8) | inferred |
| 195 | 0x675a1c | (ram, 0xd9ae00, 8) = copy((ram, 0xd9ae00, 8)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8) | inferred |
| 196 | 0x675a1c | (ram, 0xd9ae10, 8) = copy((ram, 0xd9ae10, 8)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8) | inferred |
| 197 | 0x675a1c | (ram, 0xd9ae20, 1) = copy((ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1) | inferred |
| 198 | 0x675a1c | (ram, 0xd9b318, 4) = copy((ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4) | inferred |
| 199 | 0x675a1c | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 200 | 0x675a1c | (ram, 0x98cb04, 4) = copy((ram, 0x98cb04, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4) | inferred |
| 201 | 0x675a1c | (ram, 0xd9adf0, 8) = copy((ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8) | inferred |
| 202 | 0x675a1c | (ram, 0xd9adf8, 8) = copy((ram, 0xd9adf8, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8) | inferred |
| 203 | 0x675a1c | (ram, 0xd9ae00, 8) = copy((ram, 0xd9ae00, 8)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8) | inferred |
| 204 | 0x675a1c | (ram, 0xd9ae10, 8) = copy((ram, 0xd9ae10, 8)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8) | inferred |
| 205 | 0x675a1c | (ram, 0xd9ae20, 1) = copy((ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1) | inferred |
| 206 | 0x675a1c | (ram, 0xd9b318, 4) = copy((ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4) | inferred |
| 207 | 0x675a1c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x675874\n0x6758a8"]
    BB1["Block 1\n0x6758ac\n0x6758c0"]
    BB2["Block 2\n0x6758c4\n0x6758d4"]
    BB3["Block 3\n0x6758d8\n0x6758dc"]
    BB4["Block 4\n0x6758e0\n0x6758e8"]
    BB5["Block 5\n0x6758f4\n0x6758fc"]
    BB6["Block 6\n0x675900\n0x675908"]
    BB7["Block 7\n0x67590c\n0x675920"]
    BB8["Block 8\n0x675924\n0x675928"]
    BB9["Block 9\n0x6758ec\n0x6758f0"]
    BB10["Block 10\n0x67592c\n0x67593c"]
    BB11["Block 11\n0x675940\n0x675944"]
    BB12["Block 12\n0x675948\n0x67594c"]
    BB13["Block 13\n0x675950\n0x675960"]
    BB14["Block 14\n0x675964\n0x6759ac"]
    BB15["Block 15\n0x6759b0\n0x6759b8"]
    BB16["Block 16\n0x6759bc\n0x675a1c"]
    BB17["Block 17\n0x6759d8\n0x6759e4"]
    BB18["Block 18\n0x6759e8\n0x6759f8"]
    BB19["Block 19\n0x6759fc\n0x675a0c"]
    BB20["Block 20\n0x675a10\n0x675a1c"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB11
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB3
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x675874 | 0x6758a8 | 0 | 2 |
| 1 | 0x6758ac | 0x6758c0 | 1 | 2 |
| 2 | 0x6758c4 | 0x6758d4 | 1 | 1 |
| 3 | 0x6758d8 | 0x6758dc | 2 | 2 |
| 4 | 0x6758e0 | 0x6758e8 | 1 | 2 |
| 5 | 0x6758f4 | 0x6758fc | 1 | 2 |
| 6 | 0x675900 | 0x675908 | 1 | 1 |
| 7 | 0x67590c | 0x675920 | 2 | 2 |
| 8 | 0x675924 | 0x675928 | 1 | 2 |
| 9 | 0x6758ec | 0x6758f0 | 1 | 1 |
| 10 | 0x67592c | 0x67593c | 4 | 2 |
| 11 | 0x675940 | 0x675944 | 3 | 2 |
| 12 | 0x675948 | 0x67594c | 2 | 2 |
| 13 | 0x675950 | 0x675960 | 1 | 2 |
| 14 | 0x675964 | 0x6759ac | 1 | 2 |
| 15 | 0x6759b0 | 0x6759b8 | 1 | 1 |
| 16 | 0x6759bc | 0x675a1c | 2 | 0 |
| 17 | 0x6759d8 | 0x6759e4 | 2 | 2 |
| 18 | 0x6759e8 | 0x6759f8 | 1 | 1 |
| 19 | 0x6759fc | 0x675a0c | 2 | 1 |
| 20 | 0x675a10 | 0x675a1c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x675874\n0x6758ab"]
    BB1["Block 1\n0x6758ac\n0x6758c3"]
    BB2["Block 2\n0x6758c4\n0x6758d7"]
    BB3["Block 3\n0x6758d8\n0x6758df"]
    BB4["Block 4\n0x6758e0\n0x6758eb"]
    BB5["Block 5\n0x6758ec\n0x6758f3"]
    BB6["Block 6\n0x6758f4\n0x6758ff"]
    BB7["Block 7\n0x675900\n0x67590b"]
    BB8["Block 8\n0x67590c\n0x675923"]
    BB9["Block 9\n0x675924\n0x67592b"]
    BB10["Block 10\n0x67592c\n0x67593f"]
    BB11["Block 11\n0x675940\n0x675947"]
    BB12["Block 12\n0x675948\n0x67594f"]
    BB13["Block 13\n0x675950\n0x675963"]
    BB14["Block 14\n0x675964\n0x6759af"]
    BB15["Block 15\n0x6759b0\n0x6759bb"]
    BB16["Block 16\n0x6759bc\n0x6759d7"]
    BB17["Block 17\n0x6759d8\n0x6759e7"]
    BB18["Block 18\n0x6759e8\n0x6759fb"]
    BB19["Block 19\n0x6759fc\n0x675a0f"]
    BB20["Block 20\n0x675a10\n0x675a1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB20
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB3
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x675874 | 0x6758ab | 14 |
| 1 | 0x6758ac | 0x6758c3 | 6 |
| 2 | 0x6758c4 | 0x6758d7 | 5 |
| 3 | 0x6758d8 | 0x6758df | 2 |
| 4 | 0x6758e0 | 0x6758eb | 3 |
| 5 | 0x6758ec | 0x6758f3 | 2 |
| 6 | 0x6758f4 | 0x6758ff | 3 |
| 7 | 0x675900 | 0x67590b | 3 |
| 8 | 0x67590c | 0x675923 | 6 |
| 9 | 0x675924 | 0x67592b | 2 |
| 10 | 0x67592c | 0x67593f | 5 |
| 11 | 0x675940 | 0x675947 | 2 |
| 12 | 0x675948 | 0x67594f | 2 |
| 13 | 0x675950 | 0x675963 | 5 |
| 14 | 0x675964 | 0x6759af | 19 |
| 15 | 0x6759b0 | 0x6759bb | 3 |
| 16 | 0x6759bc | 0x6759d7 | 7 |
| 17 | 0x6759d8 | 0x6759e7 | 4 |
| 18 | 0x6759e8 | 0x6759fb | 5 |
| 19 | 0x6759fc | 0x675a0f | 5 |
| 20 | 0x675a10 | 0x675a1f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 4 | 9 |
| 4 | 10 |
| 3 | 11 |
| 1 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 12 | 17 |
| 17 | 18 |
| 17 | 19 |
| 0 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SlotNumber | int |
| parameter | FileName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x674efc, 8) |
| call_arg | callee: (ram, 0x675690, 8) |
| call_arg | callee: (ram, 0x675690, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CheckDataNotCorrupt["CheckDataNotCorrupt"]
    CheckSlotDataValid_caller["CheckSlotDataValid"]
    CheckSlotDataValid_caller --> CheckDataNotCorrupt
    CheckDataNotCorrupt_caller["CheckDataNotCorrupt"]
    CheckDataNotCorrupt_caller --> CheckDataNotCorrupt
    OpenFileForReading_callee["OpenFileForReading"]
    CheckDataNotCorrupt -->|"call"| OpenFileForReading_callee
    LoadWorkBuffer_callee["LoadWorkBuffer"]
    CheckDataNotCorrupt -->|"call"| LoadWorkBuffer_callee
    LoadWorkBuffer_callee["LoadWorkBuffer"]
    CheckDataNotCorrupt -->|"call"| LoadWorkBuffer_callee
    operator_delete___callee["operator.delete[]"]
    CheckDataNotCorrupt -->|"call"| operator_delete___callee
    CloseFile_callee["CloseFile"]
    CheckDataNotCorrupt -->|"call"| CloseFile_callee
    operator_delete___callee["operator.delete[]"]
    CheckDataNotCorrupt -->|"call"| operator_delete___callee
    CloseFile_callee["CloseFile"]
    CheckDataNotCorrupt -->|"call"| CloseFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckSlotDataValid` | `CGenericGameStorage` | `0x6757d4` |
| `CheckDataNotCorrupt` | `CGenericGameStorage` | `0x323240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OpenFileForReading` | `CGenericGameStorage` | `0x674efc` | `0x67589c` | No | No |  |
| `LoadWorkBuffer` | `CGenericGameStorage` | `0x675690` | `0x6758b8` | No | No |  |
| `LoadWorkBuffer` | `CGenericGameStorage` | `0x675690` | `0x675940` | No | No |  |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x6759b0` | No | Yes | operator.delete[] |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x6759c8` | No | Yes | CloseFile |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x6759e8` | No | Yes | operator.delete[] |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x675a08` | No | Yes | CloseFile |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9429d0` | — | — | DATA | No | Yes |
| `0x32324c` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | COMPUTED_CALL | Yes | Yes |
| `0x87bef8` | — | — | INDIRECTION | No | Yes |
| `0x8dede8` | — | — | DATA | No | Yes |
| `0x675824` | CGenericGameStorage::CheckSlotDataValid | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | WRITE | Yes | Yes |

## Class Context: `CGenericGameStorage`

```mermaid
classDiagram
    class CGenericGameStorage {
        undefined ?
        GetSavedVersionNumber()
        DoGameSpecificStuffBeforeSave()
        InitRadioStationPositionList()
        GetCurrentVersionNumber()
        DoGameSpecificStuffAfterSucessLoad()
    }
    note "No inheritance relations found"
```

