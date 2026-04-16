# Function: `LoadSplashes`

> **Qualified Name:** `CLoadingScreen::LoadSplashes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61ffc0` |
| **Signature** | `void LoadSplashes(bool8 use_splash_id, uint8 id)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadingScreen` |
| **Class** | `CLoadingScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 128 |
| **Body Range** | `0x61ffc0` .. `0x6201bf` |

## Function Metadata

**Comment:**

loadingscreen.cpp:739
DWARF DIE: b147a9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61ffc0
 * Qualified namespace: CLoadingScreen
 * Class / struct (namespace): CLoadingScreen
 * Signature: void LoadSplashes(bool8 use_splash_id, uint8 id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * CALLEE: AddTxdSlot @ 0x31cd00 | CTxdStore
 * CALLEE: LoadTxd @ 0x320010 | CTxdStore
 * CALLEE: AddRef @ 0x325fe0 | CTxdStore
 * CALLEE: PushCurrentTxd @ 0x31ac40 | CTxdStore
 * CALLEE: SetCurrentTxd @ 0x32e7f0 | CTxdStore
 * CALLEE: GetDatabase @ 0x31f860 | TextureDatabaseRuntime
 * CALLEE: Register @ 0x325820 | TextureDatabaseRuntime
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: SetTexture @ 0x322010 | CSprite2d
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: PopCurrentTxd @ 0x327560 | CTxdStore
 * CALLEE: Unregister @ 0x31b350 | TextureDatabaseRuntime
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: undefined4 | undefined4
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: byte[8] | byte[8
 * TYPE: undefined2 | undefined2
 * TYPE: undefined1 | undefined1
 */

/* loadingscreen.cpp:739
   DWARF DIE: b147a9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CLoadingScreen::LoadSplashes(bool8 use_splash_id,uint8 id)

{
  long lVar1;
  int32 index;
  uint uVar2;
  TextureDatabaseRuntime *toRegister;
  int iVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  uint local_8c;
  ushort local_88;
  byte local_86;
  byte local_84 [8];
  uint local_7c;
  ushort local_78;
  byte local_76;
  long local_68;
  
                    /* Unresolved local var: uint8[7] splashOrder@[DW_OP_breg31(sp): +12]
                       Unresolved local var: uint8[7] choices@[DW_OP_breg31(sp): +4]
                       Unresolved local var: char[20] texName@[DW_OP_breg31(sp): +20]
                       Unresolved local var: int32 sizeOfChoicesArray@[???]
                       Unresolved local var: int32 txdId@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: TextureDatabaseRuntime * menuDB@[???]
                       Unresolved local var: int32 choice@[???]
                       Unresolved local var: int32 j@[???] */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  CFileMgr::SetDir("MODELS\\TXD\\");
  index = CTxdStore::AddTxdSlot("loadscs","txd",false);
  CTxdStore::LoadTxd(index,"loadscs.txd");
  CTxdStore::AddRef(index);
  CTxdStore::PushCurrentTxd();
  CTxdStore::SetCurrentTxd(index,(char *)0x0);
  local_8c = 0x3020100;
  local_88 = 0x504;
  local_86 = 6;
  toRegister = TextureDatabaseRuntime::GetDatabase("menu");
  TextureDatabaseRuntime::Register(toRegister);
  iVar6 = 0;
  lVar7 = 7;
  do {
    if (iVar6 == 0) {
      iVar3 = 0;
      iVar4 = 0;
    }
    else {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar2 = rand();
      iVar3 = (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * (float)(int)lVar7);
      iVar4 = iVar6;
    }
    lVar5 = (long)iVar3;
    lVar7 = lVar7 + -1;
    local_84[iVar4] = *(byte *)((long)&local_8c + lVar5);
    for (; lVar5 < lVar7; lVar5 = lVar5 + 1) {
      *(undefined1 *)((long)&local_8c + (long)iVar3) = *(undefined1 *)((long)&local_8c + lVar5 + 1);
      iVar3 = iVar3 + 1;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 7);
  local_84[6] = (undefined1)local_8c;
  if (use_splash_id == '\0') {
    CSprite2d::SetTexture(m_aSplashes,(char *)0x0);
    sprintf((char *)&local_7c,"mobilesc%d",(uint)local_84[1]);
    CSprite2d::SetTexture(m_aSplashes + 1,(char *)&local_7c);
  }
  else if (id == '\x01') {
    local_76 = 0;
    local_78 = 0x6169;
    local_7c = 0x6469766e;
  }
  else {
    local_7c = 0x786165;
  }
  CTxdStore::PopCurrentTxd();
  TextureDatabaseRuntime::Unregister(toRegister);
  CFileMgr::SetDir("");
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61ffe0` | **CALLOTHER** | `(unique, 0x10000090, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x61ffe4` | **INT_ADD** | `(unique, 0x100001e4, 8)` | `(unique, 0x10000090, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x61ffe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x61ffe4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001e4, 8)` | Type cast without changing bit representation |
| 4 | `0x61fffc` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x100000ea, 8)` | Direct function call |
| 5 | `0x61fffc` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x61fffc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x61fffc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x61fffc` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x61fffc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x61fffc` | **COPY** | `(unique, 0x100000ea, 8)` | `(const, 0x85450b, 8)` | Direct copy/assignment of a value |
| 11 | `0x620014` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cd00, 8), (unique, 0x100000da, 8), (unique, 0x100000fa, 8),...` | Direct function call |
| 12 | `0x620014` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x620014` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x620014` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x620014` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x620014` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x620014` | **COPY** | `(unique, 0x100000da, 8)` | `(const, 0x8544f8, 8)` | Direct copy/assignment of a value |
| 18 | `0x620014` | **COPY** | `(unique, 0x100000fa, 8)` | `(const, 0x85451f, 8)` | Direct copy/assignment of a value |
| 19 | `0x620024` | **CALL** | `` | `(ram, 0x320010, 8), (register, 0x4000, 4), (unique, 0x100000f2, 8)` | Direct function call |
| 20 | `0x620024` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x620024` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x620024` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x620024` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x620024` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x620024` | **COPY** | `(unique, 0x100000f2, 8)` | `(const, 0x854517, 8)` | Direct copy/assignment of a value |
| 26 | `0x62002c` | **CALL** | `` | `(ram, 0x325fe0, 8), (register, 0x4000, 4)` | Direct function call |
| 27 | `0x62002c` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x62002c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x62002c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x62002c` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x62002c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x620030` | **CALL** | `` | `(ram, 0x31ac40, 8)` | Direct function call |
| 33 | `0x620030` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x620030` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x620030` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x620030` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x620030` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x62003c` | **CALL** | `` | `(ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8)` | Direct function call |
| 39 | `0x62003c` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x62003c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x62003c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x62003c` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x62003c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x620058` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3020100, 4)` | Direct copy/assignment of a value |
| 45 | `0x62005c` | **COPY** | `(stack, 0xffffffffffffff78, 2)` | `(const, 0x504, 2)` | Direct copy/assignment of a value |
| 46 | `0x620060` | **COPY** | `(stack, 0xffffffffffffff7a, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 47 | `0x620064` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f860, 8), (unique, 0x100000d2, 8)` | Direct function call |
| 48 | `0x620064` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x620064` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x620064` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x620064` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x620064` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x620064` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x620064` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x620064` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x620064` | **COPY** | `(unique, 0x100000d2, 8)` | `(const, 0x83adc5, 8)` | Direct copy/assignment of a value |
| 57 | `0x62006c` | **CALL** | `` | `(ram, 0x325820, 8), (register, 0x4000, 8)` | Direct function call |
| 58 | `0x62006c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x62006c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x62006c` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x62006c` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x62006c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x62006c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x62006c` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x62006c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x620078` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 67 | `0x62007c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 68 | `0x620088` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 69 | `0x620088` | **CBRANCH** | `` | `(ram, 0x6200b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 70 | `0x620088` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x620088` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x620088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x100001c7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x620088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (unique, 0x100001cb, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x620088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (unique, 0x100001cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x620088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (unique, 0x100001ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x620088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x100001cf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x620088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (unique, 0x100001d3, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x620088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (unique, 0x100001d5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x620088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (unique, 0x100001d6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x62008c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 81 | `0x62008c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x62008c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x62008c` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x62008c` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x62008c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x62008c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x62008c` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x62008c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x620090` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 90 | `0x620094` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 91 | `0x620098` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 92 | `0x62009c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40c0, 4)` | P-code operation |
| 93 | `0x62009c` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x6200a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 95 | `0x6200a4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 96 | `0x6200ac` | **BRANCH** | `` | `(ram, 0x6200b8, 1)` | Unconditional jump to target address |
| 97 | `0x6200ac` | **COPY** | `(unique, 0x100001e0, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 98 | `0x6200b0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 99 | `0x6200b4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x6200b8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 101 | `0x6200b8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x6200b8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x100001e0, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x6200b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6200b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (stack, 0xffffffffffffff78, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x6200b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x6200b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x6200b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6200b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6200b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x6200b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x6200bc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 112 | `0x6200bc` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6200bc` | **INT_ADD** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001ec, 8), (register, 0x4050, 8)` | Integer addition |
| 114 | `0x6200bc` | **CAST** | `(unique, 0x100001ec, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 115 | `0x6200bc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001f4, 8)` | Type cast without changing bit representation |
| 116 | `0x6200c0` | **INT_ADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 117 | `0x6200c8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 118 | `0x6200c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 119 | `0x6200c8` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6200c8` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6200c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000162, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x6200cc` | **INT_SLESS** | `(unique, 0x100001c2, 1)` | `(unique, 0x100001ba, 8), (register, 0x40c0, 8)` | Signed integer less-than (<) |
| 123 | `0x6200cc` | **CBRANCH** | `` | `(ram, 0x6200ec, 1), (unique, 0x100001c2, 1)` | Conditional branch based on boolean condition |
| 124 | `0x6200cc` | **MULTIEQUAL** | `(unique, 0x100001ba, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6200cc` | **MULTIEQUAL** | `(unique, 0x100001c3, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x6200cc` | **MULTIEQUAL** | `(unique, 0x100001c7, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x6200cc` | **MULTIEQUAL** | `(unique, 0x100001cb, 2)` | `(stack, 0xffffffffffffff78, 2), (stack, 0xffffffffffffff78, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x6200cc` | **MULTIEQUAL** | `(unique, 0x100001cd, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x6200cc` | **MULTIEQUAL** | `(unique, 0x100001ce, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x6200cc` | **MULTIEQUAL** | `(unique, 0x100001cf, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x6200cc` | **MULTIEQUAL** | `(unique, 0x100001d3, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x6200cc` | **MULTIEQUAL** | `(unique, 0x100001d5, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x6200cc` | **MULTIEQUAL** | `(unique, 0x100001d6, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x6200d0` | **INT_ADD** | `(register, 0x4048, 8)` | `(unique, 0x100001ba, 8), (const, 0x1, 8)` | Integer addition |
| 135 | `0x6200d4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 136 | `0x6200d4` | **INT_ADD** | `(unique, 0x10000172, 8)` | `(unique, 0x100001ba, 8), (const, 0x1, 8)` | Integer addition |
| 137 | `0x6200d4` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6200d4` | **INT_ADD** | `(unique, 0x10000204, 8)` | `(unique, 0x100001fc, 8), (unique, 0x10000172, 8)` | Integer addition |
| 139 | `0x6200d4` | **CAST** | `(unique, 0x100001fc, 8)` | `(unique, 0x1000017a, 8)` | Type cast without changing bit representation |
| 140 | `0x6200d4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000204, 8)` | Type cast without changing bit representation |
| 141 | `0x6200e0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100001c3, 4)` | Sign-extend integer to a larger bit-width |
| 142 | `0x6200e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 143 | `0x6200e0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100001c7, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6200e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(unique, 0x100001cb, 2), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6200e0` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(unique, 0x100001cd, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6200e0` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(unique, 0x100001ce, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6200e0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100001cf, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6200e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(unique, 0x100001d3, 2), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6200e0` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(unique, 0x100001d5, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6200e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100001d6, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6200e0` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6200e0` | **INT_ADD** | `(unique, 0x10000214, 8)` | `(unique, 0x1000020c, 8), (unique, 0xb700, 8)` | Integer addition |
| 153 | `0x6200e0` | **CAST** | `(unique, 0x1000020c, 8)` | `(unique, 0x10000192, 8)` | Type cast without changing bit representation |
| 154 | `0x6200e0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000214, 8)` | Type cast without changing bit representation |
| 155 | `0x6200e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100001c3, 4), (const, 0x1, 4)` | Integer addition |
| 156 | `0x6200ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 157 | `0x6200f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 158 | `0x6200f4` | **CBRANCH** | `` | `(ram, 0x620088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x6200f8` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 1)` | `(unique, 0x100001c7, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x620100` | **COPY** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff74, 1)` | Direct copy/assignment of a value |
| 161 | `0x620104` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 162 | `0x620104` | **CBRANCH** | `` | `(ram, 0x620130, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 163 | `0x62010c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 164 | `0x620110` | **CBRANCH** | `` | `(ram, 0x620168, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x620120` | **COPY** | `(stack, 0xffffffffffffff8a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 166 | `0x620124` | **COPY** | `(stack, 0xffffffffffffff88, 2)` | `(const, 0x6169, 2)` | Direct copy/assignment of a value |
| 167 | `0x620128` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x6469766e, 4)` | Direct copy/assignment of a value |
| 168 | `0x62012c` | **BRANCH** | `` | `(ram, 0x620174, 1)` | Unconditional jump to target address |
| 169 | `0x620140` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x1000010a, 8), (const, 0x0, 8)` | Direct function call |
| 170 | `0x620140` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100001c7, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x620140` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(unique, 0x100001cb, 2), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x620140` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(unique, 0x100001cd, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x620140` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(unique, 0x100001ce, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x620140` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x620140` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100001cf, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x620140` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(unique, 0x100001d3, 2), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x620140` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(unique, 0x100001d5, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x620140` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100001d6, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x620140` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(const, 0x0, 8), (const, 0xd20ee0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x620150` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff84, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x620154` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x1000021c, 8), (unique, 0x100000e2, 8),...` | Direct function call |
| 182 | `0x620154` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(stack, 0xffffffffffffff7d, 1)` | Zero-extend integer to a larger bit-width |
| 183 | `0x620154` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x620154` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x620154` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x620154` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x620154` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x620154` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x620154` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x620154` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x620154` | **COPY** | `(unique, 0x100000e2, 8)` | `(const, 0x854500, 8)` | Direct copy/assignment of a value |
| 192 | `0x620154` | **CAST** | `(unique, 0x1000021c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 193 | `0x62015c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff84, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x620160` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x1000011a, 8), (unique, 0x10000224, 8)` | Direct function call |
| 195 | `0x620160` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x620160` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x620160` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x620160` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x620160` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x620160` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x620160` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x620160` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x620160` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(const, 0x0, 8), (const, 0xd20ee0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x620160` | **PTRADD** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000112, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x620160` | **CAST** | `(unique, 0x10000224, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 206 | `0x620164` | **BRANCH** | `` | `(ram, 0x620174, 1)` | Unconditional jump to target address |
| 207 | `0x620170` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x786165, 4)` | Direct copy/assignment of a value |
| 208 | `0x620174` | **CALL** | `` | `(ram, 0x327560, 8)` | Direct function call |
| 209 | `0x620174` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x620174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100001c7, 4), (unique, 0x100001c7, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x620174` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x620174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 2)` | `(unique, 0x100001cb, 2), (unique, 0x100001cb, 2), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x620174` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x620174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(unique, 0x100001cd, 1), (unique, 0x100001cd, 1), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x620174` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x620174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (stack, 0xffffffffffffff82, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x620174` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x620174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x620174` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x620174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (unique, 0x100001d3, 2), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x620174` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x620174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (unique, 0x100001d5, 1), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x620174` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x620174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100001d6, 8), (unique, 0x100001d6, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x62017c` | **CALL** | `` | `(ram, 0x31b350, 8), (register, 0x4000, 8)` | Direct function call |
| 226 | `0x62017c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x62017c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x62017c` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x62017c` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x62017c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x62017c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x62017c` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x62017c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x620188` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x10000102, 8)` | Direct function call |
| 235 | `0x620188` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x620188` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x620188` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x620188` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x620188` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x620188` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x620188` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x620188` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x620188` | **COPY** | `(unique, 0x10000102, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 244 | `0x62018c` | **INT_ADD** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000090, 8), (const, 0x28, 8)` | Integer addition |
| 245 | `0x62018c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 246 | `0x62018c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000022c, 8)` | Type cast without changing bit representation |
| 247 | `0x620194` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 248 | `0x620198` | **CBRANCH** | `` | `(ram, 0x6201bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 249 | `0x6201b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 250 | `0x6201bc` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 251 | `0x6201bc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 252 | `0x6201bc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6201bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6201bc` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6201bc` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6201bc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6201bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6201bc` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6201bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| TRUNC | P-code operation |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_68 | (unique, 0x100001d6, 8) | ? | — | 1455 | 1787 | 332 |
| local_68 | (register, 0x4040, 8) | ? | — | 42 | 1446 | 1404 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1446 | 1447 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1447 | 1448 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1448 | 1449 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1449 | 1450 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1450 | 1451 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1451 | 1452 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1452 | 1453 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1453 | 1469 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1454 | 1470 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1454 | 1470 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1470 | 1787 | 317 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1463 | 1787 | 324 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1455 | 1456 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1456 | 1457 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1457 | 1466 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1458 | 1459 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1458 | 1466 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1459 | 1460 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 333 | 1461 | 1128 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1461 | 1461 | 0 |
| use_splash_id | (register, 0x4000, 1) | ? | — | 279 | 279 | 0 |
| id | (register, 0x4008, 1) | ? | — | 288 | 288 | 0 |
| lVar5 | (unique, 0x100001ba, 8) | ? | — | 206 | 1777 | 1571 |
| lVar5 | (register, 0x4048, 8) | ? | — | 211 | 1777 | 1566 |
| lVar5 | (register, 0x4050, 8) | ? | — | 182 | 1777 | 1595 |
| iVar4 | (unique, 0x100001e0, 4) | ? | — | 1228 | 1790 | 562 |
| iVar4 | (register, 0x4048, 4) | ? | — | 200 | 1228 | 1028 |
| iVar4 | (register, 0x4048, 4) | ? | — | 1227 | 1228 | 1 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 189 | 942 | 753 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 137 | 942 | 805 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 189 | 942 | 753 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 255 | 1210 | 955 |
| iVar6 | (register, 0x40b8, 4) | ? | — | 152 | 1790 | 1638 |
| iVar6 | (register, 0x40b8, 4) | ? | — | 1209 | 1210 | 1 |
| lVar1 | (unique, 0x10000090, 8) | ? | — | 41 | 480 | 439 |
| uVar2 | (register, 0x4000, 4) | ? | — | 155 | 156 | 1 |
| index | (register, 0x4000, 4) | ? | — | 76 | 96 | 20 |
| local_8c | (unique, 0x100001c7, 4) | ? | — | 1245 | 1780 | 535 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 114 | 1252 | 1138 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1252 | 1253 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1253 | 1269 | 16 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1254 | 1270 | 16 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1254 | 1270 | 16 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1270 | 1780 | 510 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1263 | 1780 | 517 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1255 | 1256 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1256 | 1257 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1257 | 1266 | 9 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1258 | 1259 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1258 | 1266 | 8 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1259 | 1260 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1260 | 1261 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1261 | 1261 | 0 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 246 | 1779 | 1533 |
| iVar3 | (unique, 0x100001c3, 4) | ? | — | 238 | 1779 | 1541 |
| iVar3 | (register, 0x4040, 4) | ? | — | 182 | 1779 | 1597 |
| iVar3 | (register, 0x4040, 4) | ? | — | 178 | 1217 | 1039 |
| iVar3 | (register, 0x4040, 4) | ? | — | 1217 | 1220 | 3 |
| toRegister | (register, 0x4000, 8) | ? | — | 122 | 314 | 192 |
| local_84 | (unique, 0x100001ce, 1) | ? | — | 1330 | 1783 | 453 |
| local_84 | (stack, 0xffffffffffffff7d, 1) | ? | — | 1321 | 1321 | 0 |
| local_84 | (stack, 0xffffffffffffff7d, 1) | ? | — | 1321 | 1322 | 1 |
| local_84 | (stack, 0xffffffffffffff7d, 1) | ? | — | 1322 | 1323 | 1 |
| local_84 | (stack, 0xffffffffffffff7d, 1) | ? | — | 1323 | 1324 | 1 |
| local_84 | (stack, 0xffffffffffffff7d, 1) | ? | — | 1324 | 1325 | 1 |
| local_84 | (stack, 0xffffffffffffff7d, 1) | ? | — | 1325 | 1326 | 1 |
| local_84 | (stack, 0xffffffffffffff7d, 1) | ? | — | 1326 | 1327 | 1 |
| local_84 | (stack, 0xffffffffffffff7d, 1) | ? | — | 1327 | 1328 | 1 |
| local_84 | (stack, 0xffffffffffffff7d, 1) | ? | — | 1328 | 1344 | 16 |
| local_84 | (stack, 0xffffffffffffff7d, 1) | ? | — | 1329 | 1345 | 16 |
| local_84 | (stack, 0xffffffffffffff7d, 1) | ? | — | 1329 | 1345 | 16 |
| local_84 | (stack, 0xffffffffffffff7d, 1) | ? | — | 1337 | 1345 | 8 |
| local_84 | (stack, 0xffffffffffffff7d, 1) | ? | — | 1337 | 1783 | 446 |
| local_84 | (stack, 0xffffffffffffff7d, 1) | ? | — | 1338 | 1783 | 445 |
| local_84 | (stack, 0xffffffffffffff7d, 1) | ? | — | 798 | 1330 | 532 |
| local_88 | (unique, 0x100001cb, 2) | ? | — | 1280 | 1781 | 501 |
| local_88 | (stack, 0xffffffffffffff78, 2) | ? | — | 117 | 1277 | 1160 |
| local_88 | (stack, 0xffffffffffffff78, 2) | ? | — | 1277 | 1278 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 2) | ? | — | 1278 | 1294 | 16 |
| local_88 | (stack, 0xffffffffffffff78, 2) | ? | — | 1279 | 1295 | 16 |
| local_88 | (stack, 0xffffffffffffff78, 2) | ? | — | 1279 | 1295 | 16 |
| local_88 | (stack, 0xffffffffffffff78, 2) | ? | — | 1295 | 1781 | 486 |
| local_88 | (stack, 0xffffffffffffff78, 2) | ? | — | 1288 | 1781 | 493 |
| local_88 | (stack, 0xffffffffffffff78, 2) | ? | — | 1280 | 1281 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 2) | ? | — | 1281 | 1282 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 2) | ? | — | 1282 | 1291 | 9 |
| local_88 | (stack, 0xffffffffffffff78, 2) | ? | — | 1283 | 1284 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 2) | ? | — | 1283 | 1291 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 2) | ? | — | 1284 | 1285 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 2) | ? | — | 1285 | 1286 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 2) | ? | — | 1286 | 1286 | 0 |
| local_86 | (unique, 0x100001cd, 1) | ? | — | 1305 | 1782 | 477 |
| local_86 | (stack, 0xffffffffffffff7a, 1) | ? | — | 120 | 1302 | 1182 |
| local_86 | (stack, 0xffffffffffffff7a, 1) | ? | — | 1302 | 1303 | 1 |
| local_86 | (stack, 0xffffffffffffff7a, 1) | ? | — | 1303 | 1319 | 16 |
| local_86 | (stack, 0xffffffffffffff7a, 1) | ? | — | 1304 | 1320 | 16 |
| local_86 | (stack, 0xffffffffffffff7a, 1) | ? | — | 1304 | 1320 | 16 |
| local_86 | (stack, 0xffffffffffffff7a, 1) | ? | — | 1320 | 1782 | 462 |
| local_86 | (stack, 0xffffffffffffff7a, 1) | ? | — | 1313 | 1782 | 469 |
| local_86 | (stack, 0xffffffffffffff7a, 1) | ? | — | 1305 | 1306 | 1 |
| local_86 | (stack, 0xffffffffffffff7a, 1) | ? | — | 1306 | 1307 | 1 |
| local_86 | (stack, 0xffffffffffffff7a, 1) | ? | — | 1307 | 1316 | 9 |
| local_86 | (stack, 0xffffffffffffff7a, 1) | ? | — | 1308 | 1309 | 1 |
| local_86 | (stack, 0xffffffffffffff7a, 1) | ? | — | 1308 | 1316 | 8 |
| local_86 | (stack, 0xffffffffffffff7a, 1) | ? | — | 1309 | 1310 | 1 |
| local_86 | (stack, 0xffffffffffffff7a, 1) | ? | — | 1310 | 1311 | 1 |
| local_86 | (stack, 0xffffffffffffff7a, 1) | ? | — | 1311 | 1311 | 0 |
| local_78 | (unique, 0x100001d3, 2) | ? | — | 1405 | 1785 | 380 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 1396 | 1396 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 1396 | 1397 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 1397 | 1398 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 1398 | 1399 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 1399 | 1400 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 1400 | 1401 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 1401 | 1402 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 1402 | 1403 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 1403 | 1419 | 16 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 1404 | 1420 | 16 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 1404 | 1420 | 16 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 1420 | 1785 | 365 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 1413 | 1785 | 372 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 306 | 1416 | 1110 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 1405 | 1406 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 1406 | 1407 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 1407 | 1416 | 9 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 1408 | 1409 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 1408 | 1416 | 8 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 1409 | 1410 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 1410 | 1411 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 1411 | 1411 | 0 |
| local_76 | (unique, 0x100001d5, 1) | ? | — | 1430 | 1786 | 356 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 1421 | 1421 | 0 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 1421 | 1422 | 1 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 1422 | 1423 | 1 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 1423 | 1424 | 1 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 1424 | 1425 | 1 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 1425 | 1426 | 1 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 1426 | 1427 | 1 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 1427 | 1428 | 1 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 1428 | 1444 | 16 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 1429 | 1445 | 16 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 1429 | 1445 | 16 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 1445 | 1786 | 341 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 1438 | 1786 | 348 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 303 | 1441 | 1138 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 1430 | 1431 | 1 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 1431 | 1432 | 1 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 1432 | 1441 | 9 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 1433 | 1434 | 1 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 1433 | 1441 | 8 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 1434 | 1435 | 1 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 1435 | 1436 | 1 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 1436 | 1436 | 0 |
| local_7c | (unique, 0x100001cf, 4) | ? | — | 1380 | 1784 | 404 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1371 | 1371 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1371 | 1372 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1372 | 1373 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1373 | 1374 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1374 | 1375 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1375 | 1376 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1376 | 1377 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1377 | 1378 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1378 | 1394 | 16 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1379 | 1395 | 16 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1379 | 1395 | 16 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1395 | 1784 | 389 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1388 | 1784 | 396 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 308 | 1391 | 1083 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1380 | 1381 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1381 | 1382 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1382 | 1391 | 9 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 393 | 1391 | 998 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1383 | 1384 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1383 | 1391 | 8 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1384 | 1385 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1385 | 1386 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1386 | 1386 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| use_splash_id | typedef bool8 uchar | 1 |
| id | typedef uint8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_68 | (unique, 0x100001d6, 8) | 0x6200cc | MULTIEQUAL@0x620088, INDIRECT@0x6200e0, INDIRECT@0x620140, MULTIEQUAL@0x620174, MULTIEQ... |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x620088 | INDIRECT@0x62008c, MULTIEQUAL@0x6200b8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6200b8 | MULTIEQUAL@0x6200cc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x620174 | INDIRECT@0x620174 |
| lVar5 | (unique, 0x100001ba, 8) | 0x6200cc | INT_SLESS@0x6200cc, INT_ADD@0x6200d4, INT_ADD@0x6200d0 |
| iVar4 | (register, 0x4048, 4) | 0x6200b8 | INT_SEXT@0x6200c8 |
| lVar7 | (register, 0x40c0, 8) | 0x620088 | SUBPIECE@0x62009c, INT_ADD@0x6200c0 |
| iVar6 | (register, 0x40b8, 4) | 0x620088 | INT_EQUAL@0x620088, COPY@0x6200ac, INT_ADD@0x6200ec |
| local_8c | (unique, 0x100001c7, 4) | 0x6200cc | MULTIEQUAL@0x620088, INDIRECT@0x6200e0, SUBPIECE@0x6200f8, INDIRECT@0x620140, MULTIEQUA... |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x620088 | INDIRECT@0x62008c, MULTIEQUAL@0x6200b8 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x6200b8 | MULTIEQUAL@0x6200cc |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x620174 | INDIRECT@0x620174 |
| iVar3 | (unique, 0x100001c3, 4) | 0x6200cc | INT_SEXT@0x6200e0, INT_ADD@0x6200e4 |
| iVar3 | (register, 0x4040, 4) | 0x6200b8 | INT_SEXT@0x6200b8, MULTIEQUAL@0x6200cc |
| local_84 | (unique, 0x100001ce, 1) | 0x6200cc | MULTIEQUAL@0x620088, INDIRECT@0x6200e0, INDIRECT@0x620140 |
| local_84 | (stack, 0xffffffffffffff7d, 1) | 0x620088 | INDIRECT@0x62008c, MULTIEQUAL@0x6200b8 |
| local_84 | (stack, 0xffffffffffffff7d, 1) | 0x6200b8 | INDIRECT@0x6200c8 |
| local_88 | (unique, 0x100001cb, 2) | 0x6200cc | MULTIEQUAL@0x620088, INDIRECT@0x6200e0, INDIRECT@0x620140, MULTIEQUAL@0x620174, MULTIEQ... |
| local_88 | (stack, 0xffffffffffffff78, 2) | 0x620088 | INDIRECT@0x62008c, MULTIEQUAL@0x6200b8 |
| local_88 | (stack, 0xffffffffffffff78, 2) | 0x6200b8 | MULTIEQUAL@0x6200cc |
| local_88 | (stack, 0xffffffffffffff78, 2) | 0x620174 | INDIRECT@0x620174 |
| local_86 | (unique, 0x100001cd, 1) | 0x6200cc | MULTIEQUAL@0x620088, INDIRECT@0x6200e0, INDIRECT@0x620140, MULTIEQUAL@0x620174, MULTIEQ... |
| local_86 | (stack, 0xffffffffffffff7a, 1) | 0x620088 | INDIRECT@0x62008c, MULTIEQUAL@0x6200b8 |
| local_86 | (stack, 0xffffffffffffff7a, 1) | 0x6200b8 | MULTIEQUAL@0x6200cc |
| local_86 | (stack, 0xffffffffffffff7a, 1) | 0x620174 | INDIRECT@0x620174 |
| local_78 | (unique, 0x100001d3, 2) | 0x6200cc | MULTIEQUAL@0x620088, INDIRECT@0x6200e0, INDIRECT@0x620140, MULTIEQUAL@0x620174 |
| local_78 | (stack, 0xffffffffffffff88, 2) | 0x620088 | INDIRECT@0x62008c, MULTIEQUAL@0x6200b8 |
| local_78 | (stack, 0xffffffffffffff88, 2) | 0x6200b8 | MULTIEQUAL@0x6200cc |
| local_78 | (stack, 0xffffffffffffff88, 2) | 0x620174 | INDIRECT@0x620174 |
| local_76 | (unique, 0x100001d5, 1) | 0x6200cc | MULTIEQUAL@0x620088, INDIRECT@0x6200e0, INDIRECT@0x620140, MULTIEQUAL@0x620174 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | 0x620088 | INDIRECT@0x62008c, MULTIEQUAL@0x6200b8 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | 0x6200b8 | MULTIEQUAL@0x6200cc |
| local_76 | (stack, 0xffffffffffffff8a, 1) | 0x620174 | INDIRECT@0x620174 |
| local_7c | (unique, 0x100001cf, 4) | 0x6200cc | MULTIEQUAL@0x620088, INDIRECT@0x6200e0, INDIRECT@0x620140 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x620088 | INDIRECT@0x62008c, MULTIEQUAL@0x6200b8 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x6200b8 | MULTIEQUAL@0x6200cc |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x620174 | INDIRECT@0x620174 |

### SSA Def-Use Graph

Nodes: 179 | Edges: 395

## Decompiler AST

Nodes: 537 | Edges: 536

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61ffc0 | — |
| block_1 | BlockNode | B1 | 0x620088 | — |
| block_2 | BlockNode | B2 | 0x6200b0 | — |
| block_3 | BlockNode | B3 | 0x62008c | — |
| block_4 | BlockNode | B4 | 0x6200b8 | — |
| block_5 | BlockNode | B5 | 0x6200cc | — |
| block_6 | BlockNode | B6 | 0x6200d4 | — |
| block_7 | BlockNode | B7 | 0x6200ec | — |
| block_8 | BlockNode | B8 | 0x6200f8 | — |
| block_9 | BlockNode | B9 | 0x620130 | — |
| block_10 | BlockNode | B10 | 0x620108 | — |
| block_11 | BlockNode | B11 | 0x620168 | — |
| block_12 | BlockNode | B12 | 0x620114 | — |
| block_13 | BlockNode | B13 | 0x620174 | — |
| block_14 | BlockNode | B14 | 0x6201bc | — |
| block_15 | BlockNode | B15 | 0x62019c | — |
| stmt_0 | StmtNode | call | 0x61ffe0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000090, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x61ffe4 | 1 |
| expr_3 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x10000090, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x61ffe4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x61ffe4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e4, 8) | — | — |
| stmt_8 | StmtNode | call | 0x61fffc | 4 |
| expr_9 | ExprNode | None (ram, 0x319540, 8), (unique, 0x100000ea, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x61fffc | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff7d, 1) (stack, 0xffffffffffffff7d, 1), (const, 0x38, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x61fffc | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x38, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x61fffc | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x38, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x61fffc | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x38, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x61fffc | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x38, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x61fffc | 10 |
| expr_21 | ExprNode | (unique, 0x100000ea, 8) (const, 0x85450b, 8) | — | — |
| stmt_22 | StmtNode | call | 0x620014 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x31cd00, 8), (unique, 0x100000da, 8), (unique, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x620014 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff7d, 1) (stack, 0xffffffffffffff7d, 1), (const, 0x4c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x620014 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x4c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x620014 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x4c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x620014 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x4c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x620014 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x4c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x620014 | 17 |
| expr_35 | ExprNode | (unique, 0x100000da, 8) (const, 0x8544f8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x620014 | 18 |
| expr_37 | ExprNode | (unique, 0x100000fa, 8) (const, 0x85451f, 8) | — | — |
| stmt_38 | StmtNode | call | 0x620024 | 19 |
| expr_39 | ExprNode | None (ram, 0x320010, 8), (register, 0x4000, 4), (unique, 0x100000f2, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x620024 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff7d, 1) (stack, 0xffffffffffffff7d, 1), (const, 0x57, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x620024 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x57, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x620024 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x57, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x620024 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x57, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x620024 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x57, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x620024 | 25 |
| expr_51 | ExprNode | (unique, 0x100000f2, 8) (const, 0x854517, 8) | — | — |
| stmt_52 | StmtNode | call | 0x62002c | 26 |
| expr_53 | ExprNode | None (ram, 0x325fe0, 8), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x62002c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff7d, 1) (stack, 0xffffffffffffff7d, 1), (const, 0x5a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x62002c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x5a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x62002c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x5a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x62002c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x5a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x62002c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x5a, 4) | — | — |
| stmt_64 | StmtNode | call | 0x620030 | 32 |
| expr_65 | ExprNode | None (ram, 0x31ac40, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x620030 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff7d, 1) (stack, 0xffffffffffffff7d, 1), (const, 0x5c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x620030 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x5c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x620030 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x5c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x620030 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x5c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x620030 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x5c, 4) | — | — |
| stmt_76 | StmtNode | call | 0x62003c | 38 |
| expr_77 | ExprNode | None (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x62003c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff7d, 1) (stack, 0xffffffffffffff7d, 1), (const, 0x60, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x62003c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x60, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x62003c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x60, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x62003c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x60, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x62003c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x60, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x620058 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff74, 4) (const, 0x3020100, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x62005c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff78, 2) (const, 0x504, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x620060 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff7a, 1) (const, 0x6, 1) | — | — |
| stmt_94 | StmtNode | call | 0x620064 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x31f860, 8), (unique, 0x100000d2, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x620064 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x7a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x620064 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff78, 2) (stack, 0xffffffffffffff78, 2), (const, 0x7a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x620064 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff7a, 1) (stack, 0xffffffffffffff7a, 1), (const, 0x7a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x620064 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff7d, 1) (stack, 0xffffffffffffff7d, 1), (const, 0x7a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x620064 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x7a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x620064 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x7a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x620064 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x7a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x620064 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x7a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x620064 | 56 |
| expr_113 | ExprNode | (unique, 0x100000d2, 8) (const, 0x83adc5, 8) | — | — |
| stmt_114 | StmtNode | call | 0x62006c | 57 |
| expr_115 | ExprNode | None (ram, 0x325820, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x62006c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x7d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x62006c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff78, 2) (stack, 0xffffffffffffff78, 2), (const, 0x7d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x62006c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff7a, 1) (stack, 0xffffffffffffff7a, 1), (const, 0x7d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x62006c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff7d, 1) (stack, 0xffffffffffffff7d, 1), (const, 0x7d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x62006c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x7d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x62006c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x7d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x62006c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x7d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x62006c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x7d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x620078 | 66 |
| expr_133 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x62007c | 67 |
| expr_135 | ExprNode | (register, 0x40c0, 8) (const, 0x7, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x620088 | 68 |
| expr_137 | ExprNode | (unique, 0x31500, 1) (register, 0x40b8, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x620088 | 69 |
| expr_139 | ExprNode | None (ram, 0x6200b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x620088 | 70 |
| expr_141 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x620088 | 71 |
| expr_143 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x620088 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (unique, 0x100... | — | — |
| stmt_146 | StmtNode | assignment | 0x620088 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff78, 2) (stack, 0xffffffffffffff78, 2), (unique, 0x100... | — | — |
| stmt_148 | StmtNode | assignment | 0x620088 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff7a, 1) (stack, 0xffffffffffffff7a, 1), (unique, 0x100... | — | — |
| stmt_150 | StmtNode | assignment | 0x620088 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff7d, 1) (stack, 0xffffffffffffff7d, 1), (unique, 0x100... | — | — |
| stmt_152 | StmtNode | assignment | 0x620088 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (unique, 0x100... | — | — |
| stmt_154 | StmtNode | assignment | 0x620088 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (unique, 0x100... | — | — |
| stmt_156 | StmtNode | assignment | 0x620088 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (unique, 0x100... | — | — |
| stmt_158 | StmtNode | assignment | 0x620088 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (unique, 0x100... | — | — |
| stmt_160 | StmtNode | call | 0x62008c | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x62008c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x9b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x62008c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff78, 2) (stack, 0xffffffffffffff78, 2), (const, 0x9b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x62008c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff7a, 1) (stack, 0xffffffffffffff7a, 1), (const, 0x9b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x62008c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff7d, 1) (stack, 0xffffffffffffff7d, 1), (const, 0x9b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x62008c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x9b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x62008c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x9b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x62008c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x9b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x62008c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x9b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x620090 | 89 |
| expr_179 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x620094 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x620098 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x62009c | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (register, 0x40c0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x62009c | 93 |
| expr_187 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6200a0 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6200a4 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x6200ac | 96 |
| expr_193 | ExprNode | None (ram, 0x6200b8, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6200ac | 97 |
| expr_195 | ExprNode | (unique, 0x100001e0, 4) (register, 0x40b8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6200b0 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6200b4 | 99 |
| expr_199 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6200b8 | 100 |
| expr_201 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6200b8 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6200b8 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 4) (unique, 0x100001e0, 4), (register, 0x4048, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6200b8 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x6200b8 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff78, 2) (stack, 0xffffffffffffff78, 2), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x6200b8 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff7a, 1) (stack, 0xffffffffffffff7a, 1), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x6200b8 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff7d, 1) (stack, 0xffffffffffffff7d, 1), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x6200b8 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x6200b8 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x6200b8 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x6200b8 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | load | 0x6200bc | 111 |
| expr_223 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6200bc | 112 |
| expr_225 | ExprNode | (unique, 0x1000014a, 8) (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6200bc | 113 |
| expr_227 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001ec, 8), (register, 0x4050, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6200bc | 114 |
| expr_229 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x1000014a, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6200bc | 115 |
| expr_231 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001f4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6200c0 | 116 |
| expr_233 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6200c8 | 117 |
| expr_235 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_236 | StmtNode | store | 0x6200c8 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x6200c8 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff7d, 1) (stack, 0xffffffffffffff7d, 1), (const, 0xcc, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6200c8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000162, 8) (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6200c8 | 121 |
| expr_243 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000162, 8), (unique, 0xb700, 8), (const, 0x1... | — | — |
| stmt_244 | StmtNode | assignment | 0x6200cc | 122 |
| expr_245 | ExprNode | (unique, 0x100001c2, 1) (unique, 0x100001ba, 8), (register, 0x40c0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x6200cc | 123 |
| expr_247 | ExprNode | None (ram, 0x6200ec, 1), (unique, 0x100001c2, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x6200cc | 124 |
| expr_249 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4050, 8), (register, 0x4048, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6200cc | 125 |
| expr_251 | ExprNode | (unique, 0x100001c3, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6200cc | 126 |
| expr_253 | ExprNode | (unique, 0x100001c7, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xfffffffffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x6200cc | 127 |
| expr_255 | ExprNode | (unique, 0x100001cb, 2) (stack, 0xffffffffffffff78, 2), (stack, 0xfffffffffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x6200cc | 128 |
| expr_257 | ExprNode | (unique, 0x100001cd, 1) (stack, 0xffffffffffffff7a, 1), (stack, 0xfffffffffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x6200cc | 129 |
| expr_259 | ExprNode | (unique, 0x100001ce, 1) (stack, 0xffffffffffffff7d, 1), (stack, 0xfffffffffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x6200cc | 130 |
| expr_261 | ExprNode | (unique, 0x100001cf, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xfffffffffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x6200cc | 131 |
| expr_263 | ExprNode | (unique, 0x100001d3, 2) (stack, 0xffffffffffffff88, 2), (stack, 0xfffffffffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x6200cc | 132 |
| expr_265 | ExprNode | (unique, 0x100001d5, 1) (stack, 0xffffffffffffff8a, 1), (stack, 0xfffffffffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x6200cc | 133 |
| expr_267 | ExprNode | (unique, 0x100001d6, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xfffffffffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x6200d0 | 134 |
| expr_269 | ExprNode | (register, 0x4048, 8) (unique, 0x100001ba, 8), (const, 0x1, 8) | — | — |
| stmt_270 | StmtNode | load | 0x6200d4 | 135 |
| expr_271 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6200d4 | 136 |
| expr_273 | ExprNode | (unique, 0x10000172, 8) (unique, 0x100001ba, 8), (const, 0x1, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6200d4 | 137 |
| expr_275 | ExprNode | (unique, 0x1000017a, 8) (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6200d4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100001fc, 8), (unique, 0x10000172, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6200d4 | 139 |
| expr_279 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x1000017a, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6200d4 | 140 |
| expr_281 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000204, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6200e0 | 141 |
| expr_283 | ExprNode | (unique, 0xb700, 8) (unique, 0x100001c3, 4) | — | — |
| stmt_284 | StmtNode | store | 0x6200e0 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x6200e0 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x100001c7, 4), (const, 0xf2, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6200e0 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff78, 2) (unique, 0x100001cb, 2), (const, 0xf2, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6200e0 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff7a, 1) (unique, 0x100001cd, 1), (const, 0xf2, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6200e0 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff7d, 1) (unique, 0x100001ce, 1), (const, 0xf2, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6200e0 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x100001cf, 4), (const, 0xf2, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6200e0 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff88, 2) (unique, 0x100001d3, 2), (const, 0xf2, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6200e0 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff8a, 1) (unique, 0x100001d5, 1), (const, 0xf2, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6200e0 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x100001d6, 8), (const, 0xf2, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6200e0 | 151 |
| expr_303 | ExprNode | (unique, 0x10000192, 8) (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6200e0 | 152 |
| expr_305 | ExprNode | (unique, 0x10000214, 8) (unique, 0x1000020c, 8), (unique, 0xb700, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6200e0 | 153 |
| expr_307 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x10000192, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6200e0 | 154 |
| expr_309 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000214, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6200e4 | 155 |
| expr_311 | ExprNode | (unique, 0x22f00, 4) (unique, 0x100001c3, 4), (const, 0x1, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6200ec | 156 |
| expr_313 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6200f0 | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x6200f4 | 158 |
| expr_317 | ExprNode | None (ram, 0x620088, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x6200f8 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff74, 1) (unique, 0x100001c7, 4), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x620100 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff82, 1) (stack, 0xffffffffffffff74, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x620104 | 161 |
| expr_323 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_324 | StmtNode | branch | 0x620104 | 162 |
| expr_325 | ExprNode | None (ram, 0x620130, 1), (unique, 0x31500, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x62010c | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x1, 1) | — | — |
| stmt_328 | StmtNode | branch | 0x620110 | 164 |
| expr_329 | ExprNode | None (ram, 0x620168, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x620120 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff8a, 1) (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x620124 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff88, 2) (const, 0x6169, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x620128 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0x6469766e, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x62012c | 168 |
| expr_337 | ExprNode | None (ram, 0x620174, 1) | — | — |
| stmt_338 | StmtNode | call | 0x620140 | 169 |
| expr_339 | ExprNode | None (ram, 0x322010, 8), (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x620140 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x100001c7, 4), (const, 0x190, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x620140 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff78, 2) (unique, 0x100001cb, 2), (const, 0x190, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x620140 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff7a, 1) (unique, 0x100001cd, 1), (const, 0x190, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x620140 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff7d, 1) (unique, 0x100001ce, 1), (const, 0x190, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x620140 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff82, 1) (stack, 0xffffffffffffff82, 1), (const, 0x190, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x620140 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x100001cf, 4), (const, 0x190, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x620140 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff88, 2) (unique, 0x100001d3, 2), (const, 0x190, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x620140 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff8a, 1) (unique, 0x100001d5, 1), (const, 0x190, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x620140 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x100001d6, 8), (const, 0x190, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x620140 | 179 |
| expr_359 | ExprNode | (unique, 0x1000010a, 8) (const, 0x0, 8), (const, 0xd20ee0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x620150 | 180 |
| expr_361 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | — | — |
| stmt_362 | StmtNode | call | 0x620154 | 181 |
| expr_363 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x1000021c, 8), (unique, 0x100000e2, 8), (r... | — | — |
| stmt_364 | StmtNode | assignment | 0x620154 | 182 |
| expr_365 | ExprNode | (register, 0x4010, 4) (stack, 0xffffffffffffff7d, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x620154 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1a4, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x620154 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff78, 2) (stack, 0xffffffffffffff78, 2), (const, 0x1a4, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x620154 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff7a, 1) (stack, 0xffffffffffffff7a, 1), (const, 0x1a4, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x620154 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff82, 1) (stack, 0xffffffffffffff82, 1), (const, 0x1a4, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x620154 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1a4, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x620154 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x1a4, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x620154 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x1a4, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x620154 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1a4, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x620154 | 191 |
| expr_383 | ExprNode | (unique, 0x100000e2, 8) (const, 0x854500, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x620154 | 192 |
| expr_385 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x23700, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x62015c | 193 |
| expr_387 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | — | — |
| stmt_388 | StmtNode | call | 0x620160 | 194 |
| expr_389 | ExprNode | None (ram, 0x322010, 8), (unique, 0x1000011a, 8), (unique, 0x10000224, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x620160 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1b4, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x620160 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff78, 2) (stack, 0xffffffffffffff78, 2), (const, 0x1b4, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x620160 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff7a, 1) (stack, 0xffffffffffffff7a, 1), (const, 0x1b4, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x620160 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff82, 1) (stack, 0xffffffffffffff82, 1), (const, 0x1b4, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x620160 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1b4, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x620160 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x1b4, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x620160 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x1b4, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x620160 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1b4, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x620160 | 203 |
| expr_407 | ExprNode | (unique, 0x10000112, 8) (const, 0x0, 8), (const, 0xd20ee0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x620160 | 204 |
| expr_409 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000112, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_410 | StmtNode | assignment | 0x620160 | 205 |
| expr_411 | ExprNode | (unique, 0x10000224, 8) (unique, 0x23700, 8) | — | — |
| stmt_412 | StmtNode | branch | 0x620164 | 206 |
| expr_413 | ExprNode | None (ram, 0x620174, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x620170 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0x786165, 4) | — | — |
| stmt_416 | StmtNode | call | 0x620174 | 208 |
| expr_417 | ExprNode | None (ram, 0x327560, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x620174 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x137, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x620174 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x100001c7, 4), (unique, 0x100001c7, ... | — | — |
| stmt_422 | StmtNode | assignment | 0x620174 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff78, 2) (stack, 0xffffffffffffff78, 2), (const, 0x137, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x620174 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff78, 2) (unique, 0x100001cb, 2), (unique, 0x100001cb, ... | — | — |
| stmt_426 | StmtNode | assignment | 0x620174 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff7a, 1) (stack, 0xffffffffffffff7a, 1), (const, 0x137, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x620174 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff7a, 1) (unique, 0x100001cd, 1), (unique, 0x100001cd, ... | — | — |
| stmt_430 | StmtNode | assignment | 0x620174 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff82, 1) (stack, 0xffffffffffffff82, 1), (const, 0x137, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x620174 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff82, 1) (stack, 0xffffffffffffff82, 1), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x620174 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x137, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x620174 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x620174 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x137, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x620174 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (unique, 0x100... | — | — |
| stmt_442 | StmtNode | assignment | 0x620174 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x137, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x620174 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (unique, 0x100... | — | — |
| stmt_446 | StmtNode | assignment | 0x620174 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x137, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x620174 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x100001d6, 8), (unique, 0x100001d6, ... | — | — |
| stmt_450 | StmtNode | call | 0x62017c | 225 |
| expr_451 | ExprNode | None (ram, 0x31b350, 8), (register, 0x4000, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x62017c | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x13a, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x62017c | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff78, 2) (stack, 0xffffffffffffff78, 2), (const, 0x13a, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x62017c | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff7a, 1) (stack, 0xffffffffffffff7a, 1), (const, 0x13a, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x62017c | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff82, 1) (stack, 0xffffffffffffff82, 1), (const, 0x13a, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x62017c | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x13a, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x62017c | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x13a, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x62017c | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x13a, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x62017c | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x13a, 4) | — | — |
| stmt_468 | StmtNode | call | 0x620188 | 234 |
| expr_469 | ExprNode | None (ram, 0x319540, 8), (unique, 0x10000102, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x620188 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x144, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x620188 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff78, 2) (stack, 0xffffffffffffff78, 2), (const, 0x144, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x620188 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff7a, 1) (stack, 0xffffffffffffff7a, 1), (const, 0x144, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x620188 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffff82, 1) (stack, 0xffffffffffffff82, 1), (const, 0x144, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x620188 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x144, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x620188 | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x144, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x620188 | 241 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61ffe0 | (unique, 0x10000090, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000090, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x61ffe4 | (unique, 0x100001e4, 8) = (unique, 0x10000090, 8) + (const, 0x28, 8) | (unique, 0x100001e4, 8) | (unique, 0x10000090, 8), (const, 0x28, 8) | exact |
| 2 | 0x61ffe4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x61ffe4 | (unique, 0xc200, 8) = cast((unique, 0x100001e4, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e4, 8) | inferred |
| 4 | 0x61fffc | (ram, 0x319540, 8)((unique, 0x100000ea, 8)) |  | (ram, 0x319540, 8), (unique, 0x100000ea, 8) | inferred |
| 5 | 0x61fffc | (stack, 0xffffffffffffff7d, 1) = indirect((stack, 0xffffffffffffff7d, 1), (const, 0x38, 4)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (const, 0x38, 4) | inferred |
| 6 | 0x61fffc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x38, 4) | inferred |
| 7 | 0x61fffc | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x38, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x38, 4) | inferred |
| 8 | 0x61fffc | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x38, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x38, 4) | inferred |
| 9 | 0x61fffc | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x38, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x38, 4) | inferred |
| 10 | 0x61fffc | (unique, 0x100000ea, 8) = copy((const, 0x85450b, 8)) | (unique, 0x100000ea, 8) | (const, 0x85450b, 8) | inferred |
| 11 | 0x620014 | (register, 0x4000, 4) = (ram, 0x31cd00, 8)((unique, 0x100000da, 8), (unique, 0x100000fa, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x31cd00, 8), (unique, 0x100000da, 8), (unique, 0x100000fa, 8... | inferred |
| 12 | 0x620014 | (stack, 0xffffffffffffff7d, 1) = indirect((stack, 0xffffffffffffff7d, 1), (const, 0x4c, 4)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (const, 0x4c, 4) | inferred |
| 13 | 0x620014 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x4c, 4) | inferred |
| 14 | 0x620014 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x4c, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x4c, 4) | inferred |
| 15 | 0x620014 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x4c, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x4c, 4) | inferred |
| 16 | 0x620014 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x4c, 4) | inferred |
| 17 | 0x620014 | (unique, 0x100000da, 8) = copy((const, 0x8544f8, 8)) | (unique, 0x100000da, 8) | (const, 0x8544f8, 8) | inferred |
| 18 | 0x620014 | (unique, 0x100000fa, 8) = copy((const, 0x85451f, 8)) | (unique, 0x100000fa, 8) | (const, 0x85451f, 8) | inferred |
| 19 | 0x620024 | (ram, 0x320010, 8)((register, 0x4000, 4), (unique, 0x100000f2, 8)) |  | (ram, 0x320010, 8), (register, 0x4000, 4), (unique, 0x100000f2, 8) | inferred |
| 20 | 0x620024 | (stack, 0xffffffffffffff7d, 1) = indirect((stack, 0xffffffffffffff7d, 1), (const, 0x57, 4)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (const, 0x57, 4) | inferred |
| 21 | 0x620024 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x57, 4) | inferred |
| 22 | 0x620024 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x57, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x57, 4) | inferred |
| 23 | 0x620024 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x57, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x57, 4) | inferred |
| 24 | 0x620024 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x57, 4) | inferred |
| 25 | 0x620024 | (unique, 0x100000f2, 8) = copy((const, 0x854517, 8)) | (unique, 0x100000f2, 8) | (const, 0x854517, 8) | inferred |
| 26 | 0x62002c | (ram, 0x325fe0, 8)((register, 0x4000, 4)) |  | (ram, 0x325fe0, 8), (register, 0x4000, 4) | inferred |
| 27 | 0x62002c | (stack, 0xffffffffffffff7d, 1) = indirect((stack, 0xffffffffffffff7d, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (const, 0x5a, 4) | inferred |
| 28 | 0x62002c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x5a, 4) | inferred |
| 29 | 0x62002c | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x5a, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x5a, 4) | inferred |
| 30 | 0x62002c | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x5a, 4) | inferred |
| 31 | 0x62002c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x5a, 4) | inferred |
| 32 | 0x620030 | (ram, 0x31ac40, 8)() |  | (ram, 0x31ac40, 8) | inferred |
| 33 | 0x620030 | (stack, 0xffffffffffffff7d, 1) = indirect((stack, 0xffffffffffffff7d, 1), (const, 0x5c, 4)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (const, 0x5c, 4) | inferred |
| 34 | 0x620030 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x5c, 4) | inferred |
| 35 | 0x620030 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x5c, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x5c, 4) | inferred |
| 36 | 0x620030 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x5c, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x5c, 4) | inferred |
| 37 | 0x620030 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x5c, 4) | inferred |
| 38 | 0x62003c | (ram, 0x32e7f0, 8)((register, 0x4000, 4), (const, 0x0, 8)) |  | (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | inferred |
| 39 | 0x62003c | (stack, 0xffffffffffffff7d, 1) = indirect((stack, 0xffffffffffffff7d, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (const, 0x60, 4) | inferred |
| 40 | 0x62003c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x60, 4) | inferred |
| 41 | 0x62003c | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x60, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x60, 4) | inferred |
| 42 | 0x62003c | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x60, 4) | inferred |
| 43 | 0x62003c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x60, 4) | inferred |
| 44 | 0x620058 | (stack, 0xffffffffffffff74, 4) = copy((const, 0x3020100, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x3020100, 4) | inferred |
| 45 | 0x62005c | (stack, 0xffffffffffffff78, 2) = copy((const, 0x504, 2)) | (stack, 0xffffffffffffff78, 2) | (const, 0x504, 2) | inferred |
| 46 | 0x620060 | (stack, 0xffffffffffffff7a, 1) = copy((const, 0x6, 1)) | (stack, 0xffffffffffffff7a, 1) | (const, 0x6, 1) | inferred |
| 47 | 0x620064 | (register, 0x4000, 8) = (ram, 0x31f860, 8)((unique, 0x100000d2, 8)) | (register, 0x4000, 8) | (ram, 0x31f860, 8), (unique, 0x100000d2, 8) | inferred |
| 48 | 0x620064 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x7a, 4) | inferred |
| 49 | 0x620064 | (stack, 0xffffffffffffff78, 2) = indirect((stack, 0xffffffffffffff78, 2), (const, 0x7a, 4)) | (stack, 0xffffffffffffff78, 2) | (stack, 0xffffffffffffff78, 2), (const, 0x7a, 4) | inferred |
| 50 | 0x620064 | (stack, 0xffffffffffffff7a, 1) = indirect((stack, 0xffffffffffffff7a, 1), (const, 0x7a, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (const, 0x7a, 4) | inferred |
| 51 | 0x620064 | (stack, 0xffffffffffffff7d, 1) = indirect((stack, 0xffffffffffffff7d, 1), (const, 0x7a, 4)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (const, 0x7a, 4) | inferred |
| 52 | 0x620064 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x7a, 4) | inferred |
| 53 | 0x620064 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x7a, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x7a, 4) | inferred |
| 54 | 0x620064 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x7a, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x7a, 4) | inferred |
| 55 | 0x620064 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x7a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x7a, 4) | inferred |
| 56 | 0x620064 | (unique, 0x100000d2, 8) = copy((const, 0x83adc5, 8)) | (unique, 0x100000d2, 8) | (const, 0x83adc5, 8) | inferred |
| 57 | 0x62006c | (ram, 0x325820, 8)((register, 0x4000, 8)) |  | (ram, 0x325820, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x62006c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x7d, 4) | inferred |
| 59 | 0x62006c | (stack, 0xffffffffffffff78, 2) = indirect((stack, 0xffffffffffffff78, 2), (const, 0x7d, 4)) | (stack, 0xffffffffffffff78, 2) | (stack, 0xffffffffffffff78, 2), (const, 0x7d, 4) | inferred |
| 60 | 0x62006c | (stack, 0xffffffffffffff7a, 1) = indirect((stack, 0xffffffffffffff7a, 1), (const, 0x7d, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (const, 0x7d, 4) | inferred |
| 61 | 0x62006c | (stack, 0xffffffffffffff7d, 1) = indirect((stack, 0xffffffffffffff7d, 1), (const, 0x7d, 4)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (const, 0x7d, 4) | inferred |
| 62 | 0x62006c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x7d, 4) | inferred |
| 63 | 0x62006c | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x7d, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x7d, 4) | inferred |
| 64 | 0x62006c | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x7d, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x7d, 4) | inferred |
| 65 | 0x62006c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x7d, 4) | inferred |
| 66 | 0x620078 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 67 | 0x62007c | (register, 0x40c0, 8) = copy((const, 0x7, 8)) | (register, 0x40c0, 8) | (const, 0x7, 8) | inferred |
| 68 | 0x620088 | (unique, 0x31500, 1) = int_equal((register, 0x40b8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40b8, 4), (const, 0x0, 4) | inferred |
| 69 | 0x620088 | if ((unique, 0x31500, 1)) goto (ram, 0x6200b0, 1) |  | (ram, 0x6200b0, 1), (unique, 0x31500, 1) | inferred |
| 70 | 0x620088 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 71 | 0x620088 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 72 | 0x620088 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (unique, 0x100001c7, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (unique, 0x100001c7, 4) | inferred |
| 73 | 0x620088 | (stack, 0xffffffffffffff78, 2) = phi((stack, 0xffffffffffffff78, 2), (unique, 0x100001cb, 2)) | (stack, 0xffffffffffffff78, 2) | (stack, 0xffffffffffffff78, 2), (unique, 0x100001cb, 2) | inferred |
| 74 | 0x620088 | (stack, 0xffffffffffffff7a, 1) = phi((stack, 0xffffffffffffff7a, 1), (unique, 0x100001cd, 1)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (unique, 0x100001cd, 1) | inferred |
| 75 | 0x620088 | (stack, 0xffffffffffffff7d, 1) = phi((stack, 0xffffffffffffff7d, 1), (unique, 0x100001ce, 1)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (unique, 0x100001ce, 1) | inferred |
| 76 | 0x620088 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (unique, 0x100001cf, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (unique, 0x100001cf, 4) | inferred |
| 77 | 0x620088 | (stack, 0xffffffffffffff88, 2) = phi((stack, 0xffffffffffffff88, 2), (unique, 0x100001d3, 2)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (unique, 0x100001d3, 2) | inferred |
| 78 | 0x620088 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (unique, 0x100001d5, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (unique, 0x100001d5, 1) | inferred |
| 79 | 0x620088 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (unique, 0x100001d6, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (unique, 0x100001d6, 8) | inferred |
| 80 | 0x62008c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 81 | 0x62008c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x9b, 4) | inferred |
| 82 | 0x62008c | (stack, 0xffffffffffffff78, 2) = indirect((stack, 0xffffffffffffff78, 2), (const, 0x9b, 4)) | (stack, 0xffffffffffffff78, 2) | (stack, 0xffffffffffffff78, 2), (const, 0x9b, 4) | inferred |
| 83 | 0x62008c | (stack, 0xffffffffffffff7a, 1) = indirect((stack, 0xffffffffffffff7a, 1), (const, 0x9b, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (const, 0x9b, 4) | inferred |
| 84 | 0x62008c | (stack, 0xffffffffffffff7d, 1) = indirect((stack, 0xffffffffffffff7d, 1), (const, 0x9b, 4)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (const, 0x9b, 4) | inferred |
| 85 | 0x62008c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x9b, 4) | inferred |
| 86 | 0x62008c | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x9b, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x9b, 4) | inferred |
| 87 | 0x62008c | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x9b, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x9b, 4) | inferred |
| 88 | 0x62008c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x9b, 4) | inferred |
| 89 | 0x620090 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 90 | 0x620094 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 91 | 0x620098 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 92 | 0x62009c | (register, 0x5020, 4) = int2float((register, 0x40c0, 4)) | (register, 0x5020, 4) | (register, 0x40c0, 4) | inferred |
| 93 | 0x62009c | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 94 | 0x6200a0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 95 | 0x6200a4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 96 | 0x6200ac | branch((ram, 0x6200b8, 1)) |  | (ram, 0x6200b8, 1) | inferred |
| 97 | 0x6200ac | (unique, 0x100001e0, 4) = copy((register, 0x40b8, 4)) | (unique, 0x100001e0, 4) | (register, 0x40b8, 4) | inferred |
| 98 | 0x6200b0 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 99 | 0x6200b4 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x6200b8 | (register, 0x4050, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4050, 8) | (register, 0x4040, 4) | inferred |
| 101 | 0x6200b8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 102 | 0x6200b8 | (register, 0x4048, 4) = phi((unique, 0x100001e0, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x100001e0, 4), (register, 0x4048, 4) | inferred |
| 103 | 0x6200b8 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 104 | 0x6200b8 | (stack, 0xffffffffffffff78, 2) = phi((stack, 0xffffffffffffff78, 2), (stack, 0xffffffffffffff78, 2)) | (stack, 0xffffffffffffff78, 2) | (stack, 0xffffffffffffff78, 2), (stack, 0xffffffffffffff78, 2) | inferred |
| 105 | 0x6200b8 | (stack, 0xffffffffffffff7a, 1) = phi((stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1) | inferred |
| 106 | 0x6200b8 | (stack, 0xffffffffffffff7d, 1) = phi((stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1) | inferred |
| 107 | 0x6200b8 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 108 | 0x6200b8 | (stack, 0xffffffffffffff88, 2) = phi((stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2) | inferred |
| 109 | 0x6200b8 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 110 | 0x6200b8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 111 | 0x6200bc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 112 | 0x6200bc | (unique, 0x1000014a, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff74, 8)) | (unique, 0x1000014a, 8) | (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | inferred |
| 113 | 0x6200bc | (unique, 0x100001f4, 8) = (unique, 0x100001ec, 8) + (register, 0x4050, 8) | (unique, 0x100001f4, 8) | (unique, 0x100001ec, 8), (register, 0x4050, 8) | exact |
| 114 | 0x6200bc | (unique, 0x100001ec, 8) = cast((unique, 0x1000014a, 8)) | (unique, 0x100001ec, 8) | (unique, 0x1000014a, 8) | inferred |
| 115 | 0x6200bc | (unique, 0xe300, 8) = cast((unique, 0x100001f4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f4, 8) | inferred |
| 116 | 0x6200c0 | (register, 0x40c0, 8) = (register, 0x40c0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 117 | 0x6200c8 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 118 | 0x6200c8 | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 119 | 0x6200c8 | (stack, 0xffffffffffffff7d, 1) = indirect((stack, 0xffffffffffffff7d, 1), (const, 0xcc, 4)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (const, 0xcc, 4) | inferred |
| 120 | 0x6200c8 | (unique, 0x10000162, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x10000162, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 121 | 0x6200c8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000162, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000162, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 122 | 0x6200cc | (unique, 0x100001c2, 1) = int_sless((unique, 0x100001ba, 8), (register, 0x40c0, 8)) | (unique, 0x100001c2, 1) | (unique, 0x100001ba, 8), (register, 0x40c0, 8) | inferred |
| 123 | 0x6200cc | if ((unique, 0x100001c2, 1)) goto (ram, 0x6200ec, 1) |  | (ram, 0x6200ec, 1), (unique, 0x100001c2, 1) | inferred |
| 124 | 0x6200cc | (unique, 0x100001ba, 8) = phi((register, 0x4050, 8), (register, 0x4048, 8)) | (unique, 0x100001ba, 8) | (register, 0x4050, 8), (register, 0x4048, 8) | inferred |
| 125 | 0x6200cc | (unique, 0x100001c3, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (unique, 0x100001c3, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 126 | 0x6200cc | (unique, 0x100001c7, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (unique, 0x100001c7, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 127 | 0x6200cc | (unique, 0x100001cb, 2) = phi((stack, 0xffffffffffffff78, 2), (stack, 0xffffffffffffff78, 2)) | (unique, 0x100001cb, 2) | (stack, 0xffffffffffffff78, 2), (stack, 0xffffffffffffff78, 2) | inferred |
| 128 | 0x6200cc | (unique, 0x100001cd, 1) = phi((stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)) | (unique, 0x100001cd, 1) | (stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1) | inferred |
| 129 | 0x6200cc | (unique, 0x100001ce, 1) = phi((stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)) | (unique, 0x100001ce, 1) | (stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1) | inferred |
| 130 | 0x6200cc | (unique, 0x100001cf, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (unique, 0x100001cf, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 131 | 0x6200cc | (unique, 0x100001d3, 2) = phi((stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)) | (unique, 0x100001d3, 2) | (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2) | inferred |
| 132 | 0x6200cc | (unique, 0x100001d5, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (unique, 0x100001d5, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 133 | 0x6200cc | (unique, 0x100001d6, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x100001d6, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 134 | 0x6200d0 | (register, 0x4048, 8) = (unique, 0x100001ba, 8) + (const, 0x1, 8) | (register, 0x4048, 8) | (unique, 0x100001ba, 8), (const, 0x1, 8) | exact |
| 135 | 0x6200d4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 136 | 0x6200d4 | (unique, 0x10000172, 8) = (unique, 0x100001ba, 8) + (const, 0x1, 8) | (unique, 0x10000172, 8) | (unique, 0x100001ba, 8), (const, 0x1, 8) | exact |
| 137 | 0x6200d4 | (unique, 0x1000017a, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff74, 8)) | (unique, 0x1000017a, 8) | (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | inferred |
| 138 | 0x6200d4 | (unique, 0x10000204, 8) = (unique, 0x100001fc, 8) + (unique, 0x10000172, 8) | (unique, 0x10000204, 8) | (unique, 0x100001fc, 8), (unique, 0x10000172, 8) | exact |
| 139 | 0x6200d4 | (unique, 0x100001fc, 8) = cast((unique, 0x1000017a, 8)) | (unique, 0x100001fc, 8) | (unique, 0x1000017a, 8) | inferred |
| 140 | 0x6200d4 | (unique, 0xe300, 8) = cast((unique, 0x10000204, 8)) | (unique, 0xe300, 8) | (unique, 0x10000204, 8) | inferred |
| 141 | 0x6200e0 | (unique, 0xb700, 8) = int_sext((unique, 0x100001c3, 4)) | (unique, 0xb700, 8) | (unique, 0x100001c3, 4) | inferred |
| 142 | 0x6200e0 | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 143 | 0x6200e0 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x100001c7, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x100001c7, 4), (const, 0xf2, 4) | inferred |
| 144 | 0x6200e0 | (stack, 0xffffffffffffff78, 2) = indirect((unique, 0x100001cb, 2), (const, 0xf2, 4)) | (stack, 0xffffffffffffff78, 2) | (unique, 0x100001cb, 2), (const, 0xf2, 4) | inferred |
| 145 | 0x6200e0 | (stack, 0xffffffffffffff7a, 1) = indirect((unique, 0x100001cd, 1), (const, 0xf2, 4)) | (stack, 0xffffffffffffff7a, 1) | (unique, 0x100001cd, 1), (const, 0xf2, 4) | inferred |
| 146 | 0x6200e0 | (stack, 0xffffffffffffff7d, 1) = indirect((unique, 0x100001ce, 1), (const, 0xf2, 4)) | (stack, 0xffffffffffffff7d, 1) | (unique, 0x100001ce, 1), (const, 0xf2, 4) | inferred |
| 147 | 0x6200e0 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x100001cf, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x100001cf, 4), (const, 0xf2, 4) | inferred |
| 148 | 0x6200e0 | (stack, 0xffffffffffffff88, 2) = indirect((unique, 0x100001d3, 2), (const, 0xf2, 4)) | (stack, 0xffffffffffffff88, 2) | (unique, 0x100001d3, 2), (const, 0xf2, 4) | inferred |
| 149 | 0x6200e0 | (stack, 0xffffffffffffff8a, 1) = indirect((unique, 0x100001d5, 1), (const, 0xf2, 4)) | (stack, 0xffffffffffffff8a, 1) | (unique, 0x100001d5, 1), (const, 0xf2, 4) | inferred |
| 150 | 0x6200e0 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x100001d6, 8), (const, 0xf2, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100001d6, 8), (const, 0xf2, 4) | inferred |
| 151 | 0x6200e0 | (unique, 0x10000192, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff74, 8)) | (unique, 0x10000192, 8) | (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | inferred |
| 152 | 0x6200e0 | (unique, 0x10000214, 8) = (unique, 0x1000020c, 8) + (unique, 0xb700, 8) | (unique, 0x10000214, 8) | (unique, 0x1000020c, 8), (unique, 0xb700, 8) | exact |
| 153 | 0x6200e0 | (unique, 0x1000020c, 8) = cast((unique, 0x10000192, 8)) | (unique, 0x1000020c, 8) | (unique, 0x10000192, 8) | inferred |
| 154 | 0x6200e0 | (unique, 0xe300, 8) = cast((unique, 0x10000214, 8)) | (unique, 0xe300, 8) | (unique, 0x10000214, 8) | inferred |
| 155 | 0x6200e4 | (unique, 0x22f00, 4) = (unique, 0x100001c3, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100001c3, 4), (const, 0x1, 4) | exact |
| 156 | 0x6200ec | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 157 | 0x6200f0 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 158 | 0x6200f4 | if ((register, 0x108, 1)) goto (ram, 0x620088, 1) |  | (ram, 0x620088, 1), (register, 0x108, 1) | inferred |
| 159 | 0x6200f8 | (stack, 0xffffffffffffff74, 1) = subpiece((unique, 0x100001c7, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffff74, 1) | (unique, 0x100001c7, 4), (const, 0x0, 8) | inferred |
| 160 | 0x620100 | (stack, 0xffffffffffffff82, 1) = copy((stack, 0xffffffffffffff74, 1)) | (stack, 0xffffffffffffff82, 1) | (stack, 0xffffffffffffff74, 1) | inferred |
| 161 | 0x620104 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 162 | 0x620104 | if ((unique, 0x31500, 1)) goto (ram, 0x620130, 1) |  | (ram, 0x620130, 1), (unique, 0x31500, 1) | inferred |
| 163 | 0x62010c | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x1, 1) | inferred |
| 164 | 0x620110 | if ((register, 0x108, 1)) goto (ram, 0x620168, 1) |  | (ram, 0x620168, 1), (register, 0x108, 1) | inferred |
| 165 | 0x620120 | (stack, 0xffffffffffffff8a, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff8a, 1) | (const, 0x0, 1) | inferred |
| 166 | 0x620124 | (stack, 0xffffffffffffff88, 2) = copy((const, 0x6169, 2)) | (stack, 0xffffffffffffff88, 2) | (const, 0x6169, 2) | inferred |
| 167 | 0x620128 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x6469766e, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x6469766e, 4) | inferred |
| 168 | 0x62012c | branch((ram, 0x620174, 1)) |  | (ram, 0x620174, 1) | inferred |
| 169 | 0x620140 | (ram, 0x322010, 8)((unique, 0x1000010a, 8), (const, 0x0, 8)) |  | (ram, 0x322010, 8), (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 170 | 0x620140 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x100001c7, 4), (const, 0x190, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x100001c7, 4), (const, 0x190, 4) | inferred |
| 171 | 0x620140 | (stack, 0xffffffffffffff78, 2) = indirect((unique, 0x100001cb, 2), (const, 0x190, 4)) | (stack, 0xffffffffffffff78, 2) | (unique, 0x100001cb, 2), (const, 0x190, 4) | inferred |
| 172 | 0x620140 | (stack, 0xffffffffffffff7a, 1) = indirect((unique, 0x100001cd, 1), (const, 0x190, 4)) | (stack, 0xffffffffffffff7a, 1) | (unique, 0x100001cd, 1), (const, 0x190, 4) | inferred |
| 173 | 0x620140 | (stack, 0xffffffffffffff7d, 1) = indirect((unique, 0x100001ce, 1), (const, 0x190, 4)) | (stack, 0xffffffffffffff7d, 1) | (unique, 0x100001ce, 1), (const, 0x190, 4) | inferred |
| 174 | 0x620140 | (stack, 0xffffffffffffff82, 1) = indirect((stack, 0xffffffffffffff82, 1), (const, 0x190, 4)) | (stack, 0xffffffffffffff82, 1) | (stack, 0xffffffffffffff82, 1), (const, 0x190, 4) | inferred |
| 175 | 0x620140 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x100001cf, 4), (const, 0x190, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x100001cf, 4), (const, 0x190, 4) | inferred |
| 176 | 0x620140 | (stack, 0xffffffffffffff88, 2) = indirect((unique, 0x100001d3, 2), (const, 0x190, 4)) | (stack, 0xffffffffffffff88, 2) | (unique, 0x100001d3, 2), (const, 0x190, 4) | inferred |
| 177 | 0x620140 | (stack, 0xffffffffffffff8a, 1) = indirect((unique, 0x100001d5, 1), (const, 0x190, 4)) | (stack, 0xffffffffffffff8a, 1) | (unique, 0x100001d5, 1), (const, 0x190, 4) | inferred |
| 178 | 0x620140 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x100001d6, 8), (const, 0x190, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100001d6, 8), (const, 0x190, 4) | inferred |
| 179 | 0x620140 | (unique, 0x1000010a, 8) = ptrsub((const, 0x0, 8), (const, 0xd20ee0, 8)) | (unique, 0x1000010a, 8) | (const, 0x0, 8), (const, 0xd20ee0, 8) | inferred |
| 180 | 0x620150 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff84, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | inferred |
| 181 | 0x620154 | (ram, 0x32ef30, 8)((unique, 0x1000021c, 8), (unique, 0x100000e2, 8), (register, 0x4010, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x1000021c, 8), (unique, 0x100000e2, 8... | inferred |
| 182 | 0x620154 | (register, 0x4010, 4) = int_zext((stack, 0xffffffffffffff7d, 1)) | (register, 0x4010, 4) | (stack, 0xffffffffffffff7d, 1) | inferred |
| 183 | 0x620154 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1a4, 4) | inferred |
| 184 | 0x620154 | (stack, 0xffffffffffffff78, 2) = indirect((stack, 0xffffffffffffff78, 2), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff78, 2) | (stack, 0xffffffffffffff78, 2), (const, 0x1a4, 4) | inferred |
| 185 | 0x620154 | (stack, 0xffffffffffffff7a, 1) = indirect((stack, 0xffffffffffffff7a, 1), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (const, 0x1a4, 4) | inferred |
| 186 | 0x620154 | (stack, 0xffffffffffffff82, 1) = indirect((stack, 0xffffffffffffff82, 1), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff82, 1) | (stack, 0xffffffffffffff82, 1), (const, 0x1a4, 4) | inferred |
| 187 | 0x620154 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1a4, 4) | inferred |
| 188 | 0x620154 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x1a4, 4) | inferred |
| 189 | 0x620154 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x1a4, 4) | inferred |
| 190 | 0x620154 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1a4, 4) | inferred |
| 191 | 0x620154 | (unique, 0x100000e2, 8) = copy((const, 0x854500, 8)) | (unique, 0x100000e2, 8) | (const, 0x854500, 8) | inferred |
| 192 | 0x620154 | (unique, 0x1000021c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000021c, 8) | (unique, 0x23700, 8) | inferred |
| 193 | 0x62015c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff84, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | inferred |
| 194 | 0x620160 | (ram, 0x322010, 8)((unique, 0x1000011a, 8), (unique, 0x10000224, 8)) |  | (ram, 0x322010, 8), (unique, 0x1000011a, 8), (unique, 0x10000224, 8) | inferred |
| 195 | 0x620160 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1b4, 4) | inferred |
| 196 | 0x620160 | (stack, 0xffffffffffffff78, 2) = indirect((stack, 0xffffffffffffff78, 2), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff78, 2) | (stack, 0xffffffffffffff78, 2), (const, 0x1b4, 4) | inferred |
| 197 | 0x620160 | (stack, 0xffffffffffffff7a, 1) = indirect((stack, 0xffffffffffffff7a, 1), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (const, 0x1b4, 4) | inferred |
| 198 | 0x620160 | (stack, 0xffffffffffffff82, 1) = indirect((stack, 0xffffffffffffff82, 1), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff82, 1) | (stack, 0xffffffffffffff82, 1), (const, 0x1b4, 4) | inferred |
| 199 | 0x620160 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1b4, 4) | inferred |
| 200 | 0x620160 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x1b4, 4) | inferred |
| 201 | 0x620160 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x1b4, 4) | inferred |
| 202 | 0x620160 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1b4, 4) | inferred |
| 203 | 0x620160 | (unique, 0x10000112, 8) = ptrsub((const, 0x0, 8), (const, 0xd20ee0, 8)) | (unique, 0x10000112, 8) | (const, 0x0, 8), (const, 0xd20ee0, 8) | inferred |
| 204 | 0x620160 | (unique, 0x1000011a, 8) = ptradd((unique, 0x10000112, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000011a, 8) | (unique, 0x10000112, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 205 | 0x620160 | (unique, 0x10000224, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000224, 8) | (unique, 0x23700, 8) | inferred |
| 206 | 0x620164 | branch((ram, 0x620174, 1)) |  | (ram, 0x620174, 1) | inferred |
| 207 | 0x620170 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x786165, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x786165, 4) | inferred |
| 208 | 0x620174 | (ram, 0x327560, 8)() |  | (ram, 0x327560, 8) | inferred |
| 209 | 0x620174 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x137, 4) | inferred |
| 210 | 0x620174 | (stack, 0xffffffffffffff74, 4) = phi((unique, 0x100001c7, 4), (unique, 0x100001c7, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x100001c7, 4), (unique, 0x100001c7, 4), (stack, 0xfffffff... | inferred |
| 211 | 0x620174 | (stack, 0xffffffffffffff78, 2) = indirect((stack, 0xffffffffffffff78, 2), (const, 0x137, 4)) | (stack, 0xffffffffffffff78, 2) | (stack, 0xffffffffffffff78, 2), (const, 0x137, 4) | inferred |
| 212 | 0x620174 | (stack, 0xffffffffffffff78, 2) = phi((unique, 0x100001cb, 2), (unique, 0x100001cb, 2), (stack, 0xffffffffffffff78, 2)) | (stack, 0xffffffffffffff78, 2) | (unique, 0x100001cb, 2), (unique, 0x100001cb, 2), (stack, 0xfffffff... | inferred |
| 213 | 0x620174 | (stack, 0xffffffffffffff7a, 1) = indirect((stack, 0xffffffffffffff7a, 1), (const, 0x137, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (const, 0x137, 4) | inferred |
| 214 | 0x620174 | (stack, 0xffffffffffffff7a, 1) = phi((unique, 0x100001cd, 1), (unique, 0x100001cd, 1), (stack, 0xffffffffffffff7a, 1)) | (stack, 0xffffffffffffff7a, 1) | (unique, 0x100001cd, 1), (unique, 0x100001cd, 1), (stack, 0xfffffff... | inferred |
| 215 | 0x620174 | (stack, 0xffffffffffffff82, 1) = indirect((stack, 0xffffffffffffff82, 1), (const, 0x137, 4)) | (stack, 0xffffffffffffff82, 1) | (stack, 0xffffffffffffff82, 1), (const, 0x137, 4) | inferred |
| 216 | 0x620174 | (stack, 0xffffffffffffff82, 1) = phi((stack, 0xffffffffffffff82, 1), (stack, 0xffffffffffffff82, 1), (stack, 0xffffffffffffff82, 1)) | (stack, 0xffffffffffffff82, 1) | (stack, 0xffffffffffffff82, 1), (stack, 0xffffffffffffff82, 1), (st... | inferred |
| 217 | 0x620174 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x137, 4) | inferred |
| 218 | 0x620174 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 219 | 0x620174 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x137, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x137, 4) | inferred |
| 220 | 0x620174 | (stack, 0xffffffffffffff88, 2) = phi((stack, 0xffffffffffffff88, 2), (unique, 0x100001d3, 2), (stack, 0xffffffffffffff88, 2)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (unique, 0x100001d3, 2), (stack, 0x... | inferred |
| 221 | 0x620174 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x137, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x137, 4) | inferred |
| 222 | 0x620174 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (unique, 0x100001d5, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (unique, 0x100001d5, 1), (stack, 0x... | inferred |
| 223 | 0x620174 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x137, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x137, 4) | inferred |
| 224 | 0x620174 | (stack, 0xffffffffffffff98, 8) = phi((unique, 0x100001d6, 8), (unique, 0x100001d6, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100001d6, 8), (unique, 0x100001d6, 8), (stack, 0xfffffff... | inferred |
| 225 | 0x62017c | (ram, 0x31b350, 8)((register, 0x4000, 8)) |  | (ram, 0x31b350, 8), (register, 0x4000, 8) | inferred |
| 226 | 0x62017c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x13a, 4) | inferred |
| 227 | 0x62017c | (stack, 0xffffffffffffff78, 2) = indirect((stack, 0xffffffffffffff78, 2), (const, 0x13a, 4)) | (stack, 0xffffffffffffff78, 2) | (stack, 0xffffffffffffff78, 2), (const, 0x13a, 4) | inferred |
| 228 | 0x62017c | (stack, 0xffffffffffffff7a, 1) = indirect((stack, 0xffffffffffffff7a, 1), (const, 0x13a, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (const, 0x13a, 4) | inferred |
| 229 | 0x62017c | (stack, 0xffffffffffffff82, 1) = indirect((stack, 0xffffffffffffff82, 1), (const, 0x13a, 4)) | (stack, 0xffffffffffffff82, 1) | (stack, 0xffffffffffffff82, 1), (const, 0x13a, 4) | inferred |
| 230 | 0x62017c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x13a, 4) | inferred |
| 231 | 0x62017c | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x13a, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x13a, 4) | inferred |
| 232 | 0x62017c | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x13a, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x13a, 4) | inferred |
| 233 | 0x62017c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x13a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x13a, 4) | inferred |
| 234 | 0x620188 | (ram, 0x319540, 8)((unique, 0x10000102, 8)) |  | (ram, 0x319540, 8), (unique, 0x10000102, 8) | inferred |
| 235 | 0x620188 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x144, 4) | inferred |
| 236 | 0x620188 | (stack, 0xffffffffffffff78, 2) = indirect((stack, 0xffffffffffffff78, 2), (const, 0x144, 4)) | (stack, 0xffffffffffffff78, 2) | (stack, 0xffffffffffffff78, 2), (const, 0x144, 4) | inferred |
| 237 | 0x620188 | (stack, 0xffffffffffffff7a, 1) = indirect((stack, 0xffffffffffffff7a, 1), (const, 0x144, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (const, 0x144, 4) | inferred |
| 238 | 0x620188 | (stack, 0xffffffffffffff82, 1) = indirect((stack, 0xffffffffffffff82, 1), (const, 0x144, 4)) | (stack, 0xffffffffffffff82, 1) | (stack, 0xffffffffffffff82, 1), (const, 0x144, 4) | inferred |
| 239 | 0x620188 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x144, 4) | inferred |
| 240 | 0x620188 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x144, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x144, 4) | inferred |
| 241 | 0x620188 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x144, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x144, 4) | inferred |
| 242 | 0x620188 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x144, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x144, 4) | inferred |
| 243 | 0x620188 | (unique, 0x10000102, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000102, 8) | (const, 0x856ffd, 8) | inferred |
| 244 | 0x62018c | (unique, 0x1000022c, 8) = (unique, 0x10000090, 8) + (const, 0x28, 8) | (unique, 0x1000022c, 8) | (unique, 0x10000090, 8), (const, 0x28, 8) | exact |
| 245 | 0x62018c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 246 | 0x62018c | (unique, 0xc200, 8) = cast((unique, 0x1000022c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022c, 8) | inferred |
| 247 | 0x620194 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 248 | 0x620198 | if ((register, 0x108, 1)) goto (ram, 0x6201bc, 1) |  | (ram, 0x6201bc, 1), (register, 0x108, 1) | inferred |
| 249 | 0x6201b8 | return  |  | (const, 0x0, 8) | inferred |
| 250 | 0x6201bc | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 251 | 0x6201bc | return  |  | (const, 0x1, 4) | inferred |
| 252 | 0x6201bc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x181, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x181, 4) | inferred |
| 253 | 0x6201bc | (stack, 0xffffffffffffff78, 2) = indirect((stack, 0xffffffffffffff78, 2), (const, 0x181, 4)) | (stack, 0xffffffffffffff78, 2) | (stack, 0xffffffffffffff78, 2), (const, 0x181, 4) | inferred |
| 254 | 0x6201bc | (stack, 0xffffffffffffff7a, 1) = indirect((stack, 0xffffffffffffff7a, 1), (const, 0x181, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (const, 0x181, 4) | inferred |
| 255 | 0x6201bc | (stack, 0xffffffffffffff82, 1) = indirect((stack, 0xffffffffffffff82, 1), (const, 0x181, 4)) | (stack, 0xffffffffffffff82, 1) | (stack, 0xffffffffffffff82, 1), (const, 0x181, 4) | inferred |
| 256 | 0x6201bc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x181, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x181, 4) | inferred |
| 257 | 0x6201bc | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x181, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x181, 4) | inferred |
| 258 | 0x6201bc | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x181, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x181, 4) | inferred |
| 259 | 0x6201bc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x181, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x181, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined2 | local | 0 | 0 | 0 |
| -134 | local_86 | undefined1 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined1 | local | 0 | 0 | 0 |
| -131 | local_83 | undefined1 | local | 0 | 0 | 0 |
| -126 | local_7e | undefined1 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined2 | local | 0 | 0 | 0 |
| -118 | local_76 | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x61ffc0\n0x620084"]
    BB1["Block 1\n0x620088\n0x620088"]
    BB2["Block 2\n0x6200b0\n0x6200b4"]
    BB3["Block 3\n0x62008c\n0x6200ac"]
    BB4["Block 4\n0x6200b8\n0x6200cc"]
    BB5["Block 5\n0x6200cc\n0x6200cc"]
    BB6["Block 6\n0x6200d4\n0x6200e8"]
    BB7["Block 7\n0x6200ec\n0x6200f4"]
    BB8["Block 8\n0x6200f8\n0x620104"]
    BB9["Block 9\n0x620130\n0x620164"]
    BB10["Block 10\n0x620108\n0x620110"]
    BB11["Block 11\n0x620168\n0x620170"]
    BB12["Block 12\n0x620114\n0x62012c"]
    BB13["Block 13\n0x620174\n0x620198"]
    BB14["Block 14\n0x6201bc\n0x6201bc"]
    BB15["Block 15\n0x62019c\n0x6201b8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61ffc0 | 0x620084 | 0 | 1 |
| 1 | 0x620088 | 0x620088 | 2 | 2 |
| 2 | 0x6200b0 | 0x6200b4 | 1 | 1 |
| 3 | 0x62008c | 0x6200ac | 1 | 1 |
| 4 | 0x6200b8 | 0x6200cc | 2 | 1 |
| 5 | 0x6200cc | 0x6200cc | 2 | 2 |
| 6 | 0x6200d4 | 0x6200e8 | 1 | 1 |
| 7 | 0x6200ec | 0x6200f4 | 1 | 2 |
| 8 | 0x6200f8 | 0x620104 | 1 | 2 |
| 9 | 0x620130 | 0x620164 | 1 | 1 |
| 10 | 0x620108 | 0x620110 | 1 | 2 |
| 11 | 0x620168 | 0x620170 | 1 | 1 |
| 12 | 0x620114 | 0x62012c | 1 | 1 |
| 13 | 0x620174 | 0x620198 | 3 | 2 |
| 14 | 0x6201bc | 0x6201bc | 1 | 0 |
| 15 | 0x62019c | 0x6201b8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x61ffc0\n0x620087"]
    BB1["Block 1\n0x620088\n0x62008b"]
    BB2["Block 2\n0x62008c\n0x6200af"]
    BB3["Block 3\n0x6200b0\n0x6200b7"]
    BB4["Block 4\n0x6200b8\n0x6200cf"]
    BB5["Block 5\n0x6200d0\n0x6200d3"]
    BB6["Block 6\n0x6200d4\n0x6200eb"]
    BB7["Block 7\n0x6200ec\n0x6200f7"]
    BB8["Block 8\n0x6200f8\n0x620107"]
    BB9["Block 9\n0x620108\n0x620113"]
    BB10["Block 10\n0x620114\n0x62012f"]
    BB11["Block 11\n0x620130\n0x620153"]
    BB12["Block 12\n0x620154\n0x620167"]
    BB13["Block 13\n0x620168\n0x620173"]
    BB14["Block 14\n0x620174\n0x62019b"]
    BB15["Block 15\n0x62019c\n0x6201bb"]
    BB16["Block 16\n0x6201bc\n0x6201bf"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61ffc0 | 0x620087 | 50 |
| 1 | 0x620088 | 0x62008b | 1 |
| 2 | 0x62008c | 0x6200af | 9 |
| 3 | 0x6200b0 | 0x6200b7 | 2 |
| 4 | 0x6200b8 | 0x6200cf | 6 |
| 5 | 0x6200d0 | 0x6200d3 | 1 |
| 6 | 0x6200d4 | 0x6200eb | 6 |
| 7 | 0x6200ec | 0x6200f7 | 3 |
| 8 | 0x6200f8 | 0x620107 | 4 |
| 9 | 0x620108 | 0x620113 | 3 |
| 10 | 0x620114 | 0x62012f | 7 |
| 11 | 0x620130 | 0x620153 | 9 |
| 12 | 0x620154 | 0x620167 | 5 |
| 13 | 0x620168 | 0x620173 | 3 |
| 14 | 0x620174 | 0x62019b | 10 |
| 15 | 0x62019c | 0x6201bb | 8 |
| 16 | 0x6201bc | 0x6201bf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 8 | 13 |
| 13 | 14 |
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | use_splash_id | typedef bool8 uchar |
| parameter | id | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x319540, 8) |
| call_arg | callee: (ram, 0x31cd00, 8) |
| call_arg | callee: (ram, 0x320010, 8) |
| call_arg | callee: (ram, 0x325fe0, 8) |
| call_arg | callee: (ram, 0x31ac40, 8) |
| call_arg | callee: (ram, 0x32e7f0, 8) |
| call_arg | callee: (ram, 0x31f860, 8) |
| call_arg | callee: (ram, 0x325820, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x327560, 8) |
| call_arg | callee: (ram, 0x31b350, 8) |
| call_arg | callee: (ram, 0x319540, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadSplashes["LoadSplashes"]
    RenderSplash_caller["RenderSplash"]
    RenderSplash_caller --> LoadSplashes
    Init_caller["Init"]
    Init_caller --> LoadSplashes
    None_callee[""]
    LoadSplashes -->|"call"| None_callee
    SetDir_callee["SetDir"]
    LoadSplashes -->|"call"| SetDir_callee
    AddTxdSlot_callee["AddTxdSlot"]
    LoadSplashes -->|"call"| AddTxdSlot_callee
    LoadTxd_callee["LoadTxd"]
    LoadSplashes -->|"call"| LoadTxd_callee
    AddRef_callee["AddRef"]
    LoadSplashes -->|"call"| AddRef_callee
    PushCurrentTxd_callee["PushCurrentTxd"]
    LoadSplashes -->|"call"| PushCurrentTxd_callee
    SetCurrentTxd_callee["SetCurrentTxd"]
    LoadSplashes -->|"call"| SetCurrentTxd_callee
    GetDatabase_callee["GetDatabase"]
    LoadSplashes -->|"call"| GetDatabase_callee
    Register_callee["Register"]
    LoadSplashes -->|"call"| Register_callee
    rand_callee["rand"]
    LoadSplashes -->|"call"| rand_callee
    SetTexture_callee["SetTexture"]
    LoadSplashes -->|"call"| SetTexture_callee
    sprintf_callee["sprintf"]
    LoadSplashes -->|"call"| sprintf_callee
    SetTexture_callee["SetTexture"]
    LoadSplashes -->|"call"| SetTexture_callee
    PopCurrentTxd_callee["PopCurrentTxd"]
    LoadSplashes -->|"call"| PopCurrentTxd_callee
    Unregister_callee["Unregister"]
    LoadSplashes -->|"call"| Unregister_callee
    SetDir_callee["SetDir"]
    LoadSplashes -->|"call"| SetDir_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadSplashes -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderSplash` | `CLoadingScreen` | `0x6203fc` |
| `Init` | `CLoadingScreen` | `0x61ff50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x61ffe0` | No | No |  |
| `SetDir` | `CFileMgr` | `0x319540` | `0x61fffc` | No | Yes | SetDir |
| `AddTxdSlot` | `CTxdStore` | `0x31cd00` | `0x620014` | No | Yes | AddTxdSlot |
| `LoadTxd` | `CTxdStore` | `0x320010` | `0x620024` | No | Yes | LoadTxd |
| `AddRef` | `CTxdStore` | `0x325fe0` | `0x62002c` | No | Yes | AddRef |
| `PushCurrentTxd` | `CTxdStore` | `0x31ac40` | `0x620030` | No | Yes | PushCurrentTxd |
| `SetCurrentTxd` | `CTxdStore` | `0x32e7f0` | `0x62003c` | No | Yes | SetCurrentTxd |
| `GetDatabase` | `TextureDatabaseRuntime` | `0x31f860` | `0x620064` | No | Yes | GetDatabase |
| `Register` | `TextureDatabaseRuntime` | `0x325820` | `0x62006c` | No | Yes | Register |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x62008c` | No | Yes | rand |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x620140` | No | Yes | SetTexture |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x620154` | No | Yes | sprintf |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x620160` | No | Yes | SetTexture |
| `PopCurrentTxd` | `CTxdStore` | `0x327560` | `0x620174` | No | Yes | PopCurrentTxd |
| `Unregister` | `TextureDatabaseRuntime` | `0x31b350` | `0x62017c` | No | Yes | Unregister |
| `SetDir` | `CFileMgr` | `0x319540` | `0x620188` | No | Yes | SetDir |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x6201bc` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a1f8` | — | — | INDIRECTION | No | Yes |
| `0x8d6ea8` | — | — | DATA | No | Yes |
| `0x61ff78` | CLoadingScreen::Init | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62045c` | CLoadingScreen::RenderSplash | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CLoadingScreen`

```mermaid
classDiagram
    class CLoadingScreen {
        undefined ?
        Pause()
        Continue()
        DisplayPCScreen()
        RenderSplash()
        SetLoadingBarMsg()
    }
    note "No inheritance relations found"
```

