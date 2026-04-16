# Function: `ChoosePoliceCarModel`

> **Qualified Name:** `CCarCtrl::ChoosePoliceCarModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4adcd8` |
| **Signature** | `int32 ChoosePoliceCarModel(Bool bNoBikes)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x4adcd8` .. `0x4addf7` |

## Function Metadata

**Comment:**

carctrl.cpp:2394
DWARF DIE: 4eb278
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4adcd8
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: int32 ChoosePoliceCarModel(Bool bNoBikes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: AreSwatRequired @ 0x326ef0 | CWanted
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: AreFbiRequired @ 0x31dc00 | CWanted
 * CALLEE: AreArmyRequired @ 0x319270 | CWanted
 * CALLEE: GetDefaultCopCarModel @ 0x319d60 | CStreaming
 * TYPE: CWanted * | CWanted
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: typedef Bool uint32 | typedef Bool uint32
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:2394
   DWARF DIE: 4eb278
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CCarCtrl::ChoosePoliceCarModel(Bool bNoBikes)

{
  bool bVar1;
  uint uVar2;
  int32 iVar3;
  CWanted *pCVar4;
  
  pCVar4 = FindPlayerWanted(-1);
  bVar1 = CWanted::AreSwatRequired(pCVar4);
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
  if (((bVar1) && (CStreaming::ms_aInfoForModel[0x1ab].m_status == '\x01')) &&
     (CStreaming::ms_aInfoForModel[0x11d].m_status == '\x01')) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar2 = rand();
    if ((int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 3.0) != 2) {
LAB_004adde8:
      iVar3 = CStreaming::GetDefaultCopCarModel(bNoBikes);
      return iVar3;
    }
    uVar2 = 0x1ab;
  }
  else {
    pCVar4 = FindPlayerWanted(-1);
    bVar1 = CWanted::AreFbiRequired(pCVar4);
    if (((bVar1) && (CStreaming::ms_aInfoForModel[0x1ea].m_status == '\x01')) &&
       (CStreaming::ms_aInfoForModel[0x11e].m_status == '\x01')) {
      uVar2 = 0x1ea;
    }
    else {
      pCVar4 = FindPlayerWanted(-1);
      bVar1 = CWanted::AreArmyRequired(pCVar4);
      if (((!bVar1) || (CStreaming::ms_aInfoForModel[0x1b0].m_status != '\x01')) ||
         ((CStreaming::ms_aInfoForModel[0x1b1].m_status != '\x01' ||
          (CStreaming::ms_aInfoForModel[0x11f].m_status != '\x01')))) goto LAB_004adde8;
                    /* Begin: inline bool GetRandomTrueFalse(void)
                       Begin: inline int32 GetRandomNumber(void) */
      uVar2 = rand();
      uVar2 = uVar2 & 1 | 0x1b0;
    }
  }
  return uVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4adcec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x4adcec` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4adcec` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4adcec` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4adcec` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4adcec` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4adcec` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4adcec` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4adcf0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326ef0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x4adcf0` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4adcf0` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4adcf0` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4adcf0` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4adcf0` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4adcf0` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4adcf0` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4adcfc` | **CBRANCH** | `` | `(ram, 0x4add54, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4add08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f42f0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 18 | `0x4add0c` | **CBRANCH** | `` | `(ram, 0x4add54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4add18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f37d8, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 20 | `0x4add1c` | **CBRANCH** | `` | `(ram, 0x4add54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4add20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 22 | `0x4add20` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4add20` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4add20` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4add20` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4add20` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4add20` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4add20` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4add2c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 30 | `0x4add30` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 31 | `0x4add34` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 32 | `0x4add3c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 33 | `0x4add40` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 34 | `0x4add44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 35 | `0x4add48` | **CBRANCH** | `` | `(ram, 0x4adde8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4add4c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1ab, 4)` | Direct copy/assignment of a value |
| 37 | `0x4add50` | **BRANCH** | `` | `(ram, 0x4adddc, 1)` | Unconditional jump to target address |
| 38 | `0x4add58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 39 | `0x4add58` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4add58` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4add58` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4add58` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4add58` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4add58` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4add58` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4add5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31dc00, 8), (register, 0x4000, 8)` | Direct function call |
| 47 | `0x4add5c` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4add5c` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4add5c` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4add5c` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4add5c` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4add5c` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4add5c` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4add60` | **CBRANCH** | `` | `(ram, 0x4add8c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4add6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f47dc, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 56 | `0x4add70` | **CBRANCH** | `` | `(ram, 0x4add8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x4add7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f37ec, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 58 | `0x4add80` | **CBRANCH** | `` | `(ram, 0x4add8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4add84` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1ea, 4)` | Direct copy/assignment of a value |
| 60 | `0x4add88` | **BRANCH** | `` | `(ram, 0x4adddc, 1)` | Unconditional jump to target address |
| 61 | `0x4add90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 62 | `0x4add90` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4add90` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4add90` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4add90` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4add90` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4add90` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4add90` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4add94` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319270, 8), (register, 0x4000, 8)` | Direct function call |
| 70 | `0x4add94` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4add94` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4add94` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4add94` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4add94` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4add94` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4add94` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4add98` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 78 | `0x4add98` | **CBRANCH** | `` | `(ram, 0x4adde8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x4adda4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f4354, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 80 | `0x4adda8` | **CBRANCH** | `` | `(ram, 0x4adde8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x4addb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f4368, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 82 | `0x4addb8` | **CBRANCH** | `` | `(ram, 0x4adde8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x4addc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f3800, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 84 | `0x4addc8` | **CBRANCH** | `` | `(ram, 0x4adde8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4addcc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 86 | `0x4addcc` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4addcc` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4addcc` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4addcc` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4addcc` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4addcc` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4addcc` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4addd8` | **INT_AND** | `(unique, 0x2a400, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 94 | `0x4addd8` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x2a400, 4), (const, 0x1b0, 4)` | Bitwise OR |
| 95 | `0x4adddc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x2a700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x4adddc` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x4adddc` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x4adddc` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9f3800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x4adddc` | **MULTIEQUAL** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x4adddc` | **MULTIEQUAL** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (ram, 0x9f4354, 1), (ram, 0x9f4354, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x4adddc` | **MULTIEQUAL** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (ram, 0x9f4368, 1), (ram, 0x9f4368, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x4adddc` | **MULTIEQUAL** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x4adde4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 104 | `0x4adde4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 105 | `0x4adde4` | **COPY** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1)` | Direct copy/assignment of a value |
| 106 | `0x4adde4` | **COPY** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1)` | Direct copy/assignment of a value |
| 107 | `0x4adde4` | **COPY** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1)` | Direct copy/assignment of a value |
| 108 | `0x4adde4` | **COPY** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1)` | Direct copy/assignment of a value |
| 109 | `0x4adde4` | **COPY** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1)` | Direct copy/assignment of a value |
| 110 | `0x4adde4` | **COPY** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1)` | Direct copy/assignment of a value |
| 111 | `0x4adde4` | **COPY** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1)` | Direct copy/assignment of a value |
| 112 | `0x4adde8` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4adde8` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4adde8` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x4adde8` | **MULTIEQUAL** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x4adde8` | **MULTIEQUAL** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (ram, 0x9f4354, 1), (ram, 0x9f4354, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x4adde8` | **MULTIEQUAL** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (ram, 0x9f4368, 1), (ram, 0x9f4368, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4adde8` | **MULTIEQUAL** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4addf4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319d60, 8), (register, 0x4000, 4)` | Direct function call |
| 120 | `0x4addf4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 121 | `0x4addf4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 122 | `0x4addf4` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4addf4` | **COPY** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1)` | Direct copy/assignment of a value |
| 124 | `0x4addf4` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4addf4` | **COPY** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1)` | Direct copy/assignment of a value |
| 126 | `0x4addf4` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4addf4` | **COPY** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1)` | Direct copy/assignment of a value |
| 128 | `0x4addf4` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4addf4` | **COPY** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1)` | Direct copy/assignment of a value |
| 130 | `0x4addf4` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4addf4` | **COPY** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1)` | Direct copy/assignment of a value |
| 132 | `0x4addf4` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4addf4` | **COPY** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1)` | Direct copy/assignment of a value |
| 134 | `0x4addf4` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4addf4` | **COPY** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4000, 8) | ? | — | 22 | 24 | 2 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 151 | 153 | 2 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 201 | 203 | 2 |
| iVar3 | (register, 0x4000, 4) | ? | — | 147 | 477 | 330 |
| uVar2 | (unique, 0x2a700, 4) | ? | — | 276 | 679 | 403 |
| uVar2 | (register, 0x4000, 4) | ? | — | 476 | 679 | 203 |
| uVar2 | (register, 0x4000, 4) | ? | — | 679 | 681 | 2 |
| uVar2 | (register, 0x4000, 4) | ? | — | 679 | 680 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 267 | 273 | 6 |
| uVar2 | (register, 0x4000, 4) | ? | — | 72 | 80 | 8 |
| bVar1 | (register, 0x4000, 1) | ? | — | 24 | 32 | 8 |
| bVar1 | (register, 0x4000, 1) | ? | — | 153 | 158 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 203 | 206 | 3 |
| bNoBikes | (register, 0x4000, 4) | ? | — | 147 | 147 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bNoBikes | typedef Bool uint32 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar3 | typedef int32 sdword | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |
| bNoBikes | typedef Bool uint32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 4) | 0x4adddc | COPY@0x4adde4 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 27

## Decompiler AST

Nodes: 289 | Edges: 288

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4adcd8 | — |
| block_1 | BlockNode | B1 | 0x4add00 | — |
| block_2 | BlockNode | B2 | 0x4add10 | — |
| block_3 | BlockNode | B3 | 0x4add54 | — |
| block_4 | BlockNode | B4 | 0x4add64 | — |
| block_5 | BlockNode | B5 | 0x4add74 | — |
| block_6 | BlockNode | B6 | 0x4add8c | — |
| block_7 | BlockNode | B7 | 0x4add9c | — |
| block_8 | BlockNode | B8 | 0x4addac | — |
| block_9 | BlockNode | B9 | 0x4addbc | — |
| block_10 | BlockNode | B10 | 0x4addcc | — |
| block_11 | BlockNode | B11 | 0x4add84 | — |
| block_12 | BlockNode | B12 | 0x4add20 | — |
| block_13 | BlockNode | B13 | 0x4adde8 | — |
| block_14 | BlockNode | B14 | 0x4add4c | — |
| block_15 | BlockNode | B15 | 0x4adddc | — |
| stmt_0 | StmtNode | call | 0x4adcec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4adcec | 1 |
| expr_3 | ExprNode | (ram, 0x9f37d8, 1) (ram, 0x9f37d8, 1), (const, 0x16, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4adcec | 2 |
| expr_5 | ExprNode | (ram, 0x9f37ec, 1) (ram, 0x9f37ec, 1), (const, 0x16, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4adcec | 3 |
| expr_7 | ExprNode | (ram, 0x9f3800, 1) (ram, 0x9f3800, 1), (const, 0x16, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4adcec | 4 |
| expr_9 | ExprNode | (ram, 0x9f42f0, 1) (ram, 0x9f42f0, 1), (const, 0x16, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4adcec | 5 |
| expr_11 | ExprNode | (ram, 0x9f4354, 1) (ram, 0x9f4354, 1), (const, 0x16, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4adcec | 6 |
| expr_13 | ExprNode | (ram, 0x9f4368, 1) (ram, 0x9f4368, 1), (const, 0x16, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4adcec | 7 |
| expr_15 | ExprNode | (ram, 0x9f47dc, 1) (ram, 0x9f47dc, 1), (const, 0x16, 4) | — | — |
| stmt_16 | StmtNode | call | 0x4adcf0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x326ef0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4adcf0 | 9 |
| expr_19 | ExprNode | (ram, 0x9f37d8, 1) (ram, 0x9f37d8, 1), (const, 0x18, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4adcf0 | 10 |
| expr_21 | ExprNode | (ram, 0x9f37ec, 1) (ram, 0x9f37ec, 1), (const, 0x18, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4adcf0 | 11 |
| expr_23 | ExprNode | (ram, 0x9f3800, 1) (ram, 0x9f3800, 1), (const, 0x18, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4adcf0 | 12 |
| expr_25 | ExprNode | (ram, 0x9f42f0, 1) (ram, 0x9f42f0, 1), (const, 0x18, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4adcf0 | 13 |
| expr_27 | ExprNode | (ram, 0x9f4354, 1) (ram, 0x9f4354, 1), (const, 0x18, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4adcf0 | 14 |
| expr_29 | ExprNode | (ram, 0x9f4368, 1) (ram, 0x9f4368, 1), (const, 0x18, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4adcf0 | 15 |
| expr_31 | ExprNode | (ram, 0x9f47dc, 1) (ram, 0x9f47dc, 1), (const, 0x18, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4adcfc | 16 |
| expr_33 | ExprNode | None (ram, 0x4add54, 1), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4add08 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (ram, 0x9f42f0, 1), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x4add0c | 18 |
| expr_37 | ExprNode | None (ram, 0x4add54, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4add18 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (ram, 0x9f37d8, 1), (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x4add1c | 20 |
| expr_41 | ExprNode | None (ram, 0x4add54, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | call | 0x4add20 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4add20 | 22 |
| expr_45 | ExprNode | (ram, 0x9f37d8, 1) (ram, 0x9f37d8, 1), (const, 0x48, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4add20 | 23 |
| expr_47 | ExprNode | (ram, 0x9f37ec, 1) (ram, 0x9f37ec, 1), (const, 0x48, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4add20 | 24 |
| expr_49 | ExprNode | (ram, 0x9f3800, 1) (ram, 0x9f3800, 1), (const, 0x48, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4add20 | 25 |
| expr_51 | ExprNode | (ram, 0x9f42f0, 1) (ram, 0x9f42f0, 1), (const, 0x48, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4add20 | 26 |
| expr_53 | ExprNode | (ram, 0x9f4354, 1) (ram, 0x9f4354, 1), (const, 0x48, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4add20 | 27 |
| expr_55 | ExprNode | (ram, 0x9f4368, 1) (ram, 0x9f4368, 1), (const, 0x48, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4add20 | 28 |
| expr_57 | ExprNode | (ram, 0x9f47dc, 1) (ram, 0x9f47dc, 1), (const, 0x48, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4add2c | 29 |
| expr_59 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4add30 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4add34 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4add3c | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4add40 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4add44 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x4add48 | 35 |
| expr_71 | ExprNode | None (ram, 0x4adde8, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4add4c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (const, 0x1ab, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x4add50 | 37 |
| expr_75 | ExprNode | None (ram, 0x4adddc, 1) | — | — |
| stmt_76 | StmtNode | call | 0x4add58 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4add58 | 39 |
| expr_79 | ExprNode | (ram, 0x9f37d8, 1) (ram, 0x9f37d8, 1), (const, 0x97, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4add58 | 40 |
| expr_81 | ExprNode | (ram, 0x9f37ec, 1) (ram, 0x9f37ec, 1), (const, 0x97, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4add58 | 41 |
| expr_83 | ExprNode | (ram, 0x9f3800, 1) (ram, 0x9f3800, 1), (const, 0x97, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4add58 | 42 |
| expr_85 | ExprNode | (ram, 0x9f42f0, 1) (ram, 0x9f42f0, 1), (const, 0x97, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4add58 | 43 |
| expr_87 | ExprNode | (ram, 0x9f4354, 1) (ram, 0x9f4354, 1), (const, 0x97, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4add58 | 44 |
| expr_89 | ExprNode | (ram, 0x9f4368, 1) (ram, 0x9f4368, 1), (const, 0x97, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4add58 | 45 |
| expr_91 | ExprNode | (ram, 0x9f47dc, 1) (ram, 0x9f47dc, 1), (const, 0x97, 4) | — | — |
| stmt_92 | StmtNode | call | 0x4add5c | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (ram, 0x31dc00, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4add5c | 47 |
| expr_95 | ExprNode | (ram, 0x9f37d8, 1) (ram, 0x9f37d8, 1), (const, 0x99, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4add5c | 48 |
| expr_97 | ExprNode | (ram, 0x9f37ec, 1) (ram, 0x9f37ec, 1), (const, 0x99, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4add5c | 49 |
| expr_99 | ExprNode | (ram, 0x9f3800, 1) (ram, 0x9f3800, 1), (const, 0x99, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4add5c | 50 |
| expr_101 | ExprNode | (ram, 0x9f42f0, 1) (ram, 0x9f42f0, 1), (const, 0x99, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4add5c | 51 |
| expr_103 | ExprNode | (ram, 0x9f4354, 1) (ram, 0x9f4354, 1), (const, 0x99, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4add5c | 52 |
| expr_105 | ExprNode | (ram, 0x9f4368, 1) (ram, 0x9f4368, 1), (const, 0x99, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4add5c | 53 |
| expr_107 | ExprNode | (ram, 0x9f47dc, 1) (ram, 0x9f47dc, 1), (const, 0x99, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x4add60 | 54 |
| expr_109 | ExprNode | None (ram, 0x4add8c, 1), (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4add6c | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (ram, 0x9f47dc, 1), (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x4add70 | 56 |
| expr_113 | ExprNode | None (ram, 0x4add8c, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4add7c | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (ram, 0x9f37ec, 1), (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x4add80 | 58 |
| expr_117 | ExprNode | None (ram, 0x4add8c, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4add84 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (const, 0x1ea, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x4add88 | 60 |
| expr_121 | ExprNode | None (ram, 0x4adddc, 1) | — | — |
| stmt_122 | StmtNode | call | 0x4add90 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4add90 | 62 |
| expr_125 | ExprNode | (ram, 0x9f37d8, 1) (ram, 0x9f37d8, 1), (const, 0xc9, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4add90 | 63 |
| expr_127 | ExprNode | (ram, 0x9f37ec, 1) (ram, 0x9f37ec, 1), (const, 0xc9, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4add90 | 64 |
| expr_129 | ExprNode | (ram, 0x9f3800, 1) (ram, 0x9f3800, 1), (const, 0xc9, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4add90 | 65 |
| expr_131 | ExprNode | (ram, 0x9f42f0, 1) (ram, 0x9f42f0, 1), (const, 0xc9, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4add90 | 66 |
| expr_133 | ExprNode | (ram, 0x9f4354, 1) (ram, 0x9f4354, 1), (const, 0xc9, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4add90 | 67 |
| expr_135 | ExprNode | (ram, 0x9f4368, 1) (ram, 0x9f4368, 1), (const, 0xc9, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4add90 | 68 |
| expr_137 | ExprNode | (ram, 0x9f47dc, 1) (ram, 0x9f47dc, 1), (const, 0xc9, 4) | — | — |
| stmt_138 | StmtNode | call | 0x4add94 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (ram, 0x319270, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4add94 | 70 |
| expr_141 | ExprNode | (ram, 0x9f37d8, 1) (ram, 0x9f37d8, 1), (const, 0xcb, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4add94 | 71 |
| expr_143 | ExprNode | (ram, 0x9f37ec, 1) (ram, 0x9f37ec, 1), (const, 0xcb, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4add94 | 72 |
| expr_145 | ExprNode | (ram, 0x9f3800, 1) (ram, 0x9f3800, 1), (const, 0xcb, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4add94 | 73 |
| expr_147 | ExprNode | (ram, 0x9f42f0, 1) (ram, 0x9f42f0, 1), (const, 0xcb, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4add94 | 74 |
| expr_149 | ExprNode | (ram, 0x9f4354, 1) (ram, 0x9f4354, 1), (const, 0xcb, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4add94 | 75 |
| expr_151 | ExprNode | (ram, 0x9f4368, 1) (ram, 0x9f4368, 1), (const, 0xcb, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4add94 | 76 |
| expr_153 | ExprNode | (ram, 0x9f47dc, 1) (ram, 0x9f47dc, 1), (const, 0xcb, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4add98 | 77 |
| expr_155 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x4add98 | 78 |
| expr_157 | ExprNode | None (ram, 0x4adde8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4adda4 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (ram, 0x9f4354, 1), (const, 0x1, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x4adda8 | 80 |
| expr_161 | ExprNode | None (ram, 0x4adde8, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x4addb4 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (ram, 0x9f4368, 1), (const, 0x1, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x4addb8 | 82 |
| expr_165 | ExprNode | None (ram, 0x4adde8, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x4addc4 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (ram, 0x9f3800, 1), (const, 0x1, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x4addc8 | 84 |
| expr_169 | ExprNode | None (ram, 0x4adde8, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | call | 0x4addcc | 85 |
| expr_171 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4addcc | 86 |
| expr_173 | ExprNode | (ram, 0x9f37d8, 1) (ram, 0x9f37d8, 1), (const, 0x10b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4addcc | 87 |
| expr_175 | ExprNode | (ram, 0x9f37ec, 1) (ram, 0x9f37ec, 1), (const, 0x10b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4addcc | 88 |
| expr_177 | ExprNode | (ram, 0x9f3800, 1) (ram, 0x9f3800, 1), (const, 0x10b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4addcc | 89 |
| expr_179 | ExprNode | (ram, 0x9f42f0, 1) (ram, 0x9f42f0, 1), (const, 0x10b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4addcc | 90 |
| expr_181 | ExprNode | (ram, 0x9f4354, 1) (ram, 0x9f4354, 1), (const, 0x10b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4addcc | 91 |
| expr_183 | ExprNode | (ram, 0x9f4368, 1) (ram, 0x9f4368, 1), (const, 0x10b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4addcc | 92 |
| expr_185 | ExprNode | (ram, 0x9f47dc, 1) (ram, 0x9f47dc, 1), (const, 0x10b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4addd8 | 93 |
| expr_187 | ExprNode | (unique, 0x2a400, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4addd8 | 94 |
| expr_189 | ExprNode | (unique, 0x2a700, 4) (unique, 0x2a400, 4), (const, 0x1b0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4adddc | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (unique, ... | — | — |
| stmt_192 | StmtNode | assignment | 0x4adddc | 96 |
| expr_193 | ExprNode | (ram, 0x9f37d8, 1) (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x4adddc | 97 |
| expr_195 | ExprNode | (ram, 0x9f37ec, 1) (ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x4adddc | 98 |
| expr_197 | ExprNode | (ram, 0x9f3800, 1) (ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9f3800, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x4adddc | 99 |
| expr_199 | ExprNode | (ram, 0x9f42f0, 1) (ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x4adddc | 100 |
| expr_201 | ExprNode | (ram, 0x9f4354, 1) (ram, 0x9f4354, 1), (ram, 0x9f4354, 1), (ram, 0x9f4354, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x4adddc | 101 |
| expr_203 | ExprNode | (ram, 0x9f4368, 1) (ram, 0x9f4368, 1), (ram, 0x9f4368, 1), (ram, 0x9f4368, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x4adddc | 102 |
| expr_205 | ExprNode | (ram, 0x9f47dc, 1) (ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1) | — | — |
| stmt_206 | StmtNode | return | 0x4adde4 | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4adde4 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4adde4 | 105 |
| expr_211 | ExprNode | (ram, 0x9f37d8, 1) (ram, 0x9f37d8, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4adde4 | 106 |
| expr_213 | ExprNode | (ram, 0x9f37ec, 1) (ram, 0x9f37ec, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4adde4 | 107 |
| expr_215 | ExprNode | (ram, 0x9f3800, 1) (ram, 0x9f3800, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x4adde4 | 108 |
| expr_217 | ExprNode | (ram, 0x9f42f0, 1) (ram, 0x9f42f0, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x4adde4 | 109 |
| expr_219 | ExprNode | (ram, 0x9f4354, 1) (ram, 0x9f4354, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x4adde4 | 110 |
| expr_221 | ExprNode | (ram, 0x9f4368, 1) (ram, 0x9f4368, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x4adde4 | 111 |
| expr_223 | ExprNode | (ram, 0x9f47dc, 1) (ram, 0x9f47dc, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x4adde8 | 112 |
| expr_225 | ExprNode | (ram, 0x9f37d8, 1) (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1)... | — | — |
| stmt_226 | StmtNode | assignment | 0x4adde8 | 113 |
| expr_227 | ExprNode | (ram, 0x9f37ec, 1) (ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1)... | — | — |
| stmt_228 | StmtNode | assignment | 0x4adde8 | 114 |
| expr_229 | ExprNode | (ram, 0x9f3800, 1) (ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9f3800, 1)... | — | — |
| stmt_230 | StmtNode | assignment | 0x4adde8 | 115 |
| expr_231 | ExprNode | (ram, 0x9f42f0, 1) (ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1)... | — | — |
| stmt_232 | StmtNode | assignment | 0x4adde8 | 116 |
| expr_233 | ExprNode | (ram, 0x9f4354, 1) (ram, 0x9f4354, 1), (ram, 0x9f4354, 1), (ram, 0x9f4354, 1)... | — | — |
| stmt_234 | StmtNode | assignment | 0x4adde8 | 117 |
| expr_235 | ExprNode | (ram, 0x9f4368, 1) (ram, 0x9f4368, 1), (ram, 0x9f4368, 1), (ram, 0x9f4368, 1)... | — | — |
| stmt_236 | StmtNode | assignment | 0x4adde8 | 118 |
| expr_237 | ExprNode | (ram, 0x9f47dc, 1) (ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1)... | — | — |
| stmt_238 | StmtNode | call | 0x4addf4 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 4) (ram, 0x319d60, 8), (register, 0x4000, 4) | — | — |
| stmt_240 | StmtNode | return | 0x4addf4 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4addf4 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4addf4 | 122 |
| expr_245 | ExprNode | (ram, 0x9f37d8, 1) (ram, 0x9f37d8, 1), (const, 0x93, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4addf4 | 123 |
| expr_247 | ExprNode | (ram, 0x9f37d8, 1) (ram, 0x9f37d8, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x4addf4 | 124 |
| expr_249 | ExprNode | (ram, 0x9f37ec, 1) (ram, 0x9f37ec, 1), (const, 0x93, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4addf4 | 125 |
| expr_251 | ExprNode | (ram, 0x9f37ec, 1) (ram, 0x9f37ec, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x4addf4 | 126 |
| expr_253 | ExprNode | (ram, 0x9f3800, 1) (ram, 0x9f3800, 1), (const, 0x93, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4addf4 | 127 |
| expr_255 | ExprNode | (ram, 0x9f3800, 1) (ram, 0x9f3800, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4addf4 | 128 |
| expr_257 | ExprNode | (ram, 0x9f42f0, 1) (ram, 0x9f42f0, 1), (const, 0x93, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4addf4 | 129 |
| expr_259 | ExprNode | (ram, 0x9f42f0, 1) (ram, 0x9f42f0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x4addf4 | 130 |
| expr_261 | ExprNode | (ram, 0x9f4354, 1) (ram, 0x9f4354, 1), (const, 0x93, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4addf4 | 131 |
| expr_263 | ExprNode | (ram, 0x9f4354, 1) (ram, 0x9f4354, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x4addf4 | 132 |
| expr_265 | ExprNode | (ram, 0x9f4368, 1) (ram, 0x9f4368, 1), (const, 0x93, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4addf4 | 133 |
| expr_267 | ExprNode | (ram, 0x9f4368, 1) (ram, 0x9f4368, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x4addf4 | 134 |
| expr_269 | ExprNode | (ram, 0x9f47dc, 1) (ram, 0x9f47dc, 1), (const, 0x93, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4addf4 | 135 |
| expr_271 | ExprNode | (ram, 0x9f47dc, 1) (ram, 0x9f47dc, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4adcec | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4adcec | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x16, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x16, 4) | inferred |
| 2 | 0x4adcec | (ram, 0x9f37ec, 1) = indirect((ram, 0x9f37ec, 1), (const, 0x16, 4)) | (ram, 0x9f37ec, 1) | (ram, 0x9f37ec, 1), (const, 0x16, 4) | inferred |
| 3 | 0x4adcec | (ram, 0x9f3800, 1) = indirect((ram, 0x9f3800, 1), (const, 0x16, 4)) | (ram, 0x9f3800, 1) | (ram, 0x9f3800, 1), (const, 0x16, 4) | inferred |
| 4 | 0x4adcec | (ram, 0x9f42f0, 1) = indirect((ram, 0x9f42f0, 1), (const, 0x16, 4)) | (ram, 0x9f42f0, 1) | (ram, 0x9f42f0, 1), (const, 0x16, 4) | inferred |
| 5 | 0x4adcec | (ram, 0x9f4354, 1) = indirect((ram, 0x9f4354, 1), (const, 0x16, 4)) | (ram, 0x9f4354, 1) | (ram, 0x9f4354, 1), (const, 0x16, 4) | inferred |
| 6 | 0x4adcec | (ram, 0x9f4368, 1) = indirect((ram, 0x9f4368, 1), (const, 0x16, 4)) | (ram, 0x9f4368, 1) | (ram, 0x9f4368, 1), (const, 0x16, 4) | inferred |
| 7 | 0x4adcec | (ram, 0x9f47dc, 1) = indirect((ram, 0x9f47dc, 1), (const, 0x16, 4)) | (ram, 0x9f47dc, 1) | (ram, 0x9f47dc, 1), (const, 0x16, 4) | inferred |
| 8 | 0x4adcf0 | (register, 0x4000, 1) = (ram, 0x326ef0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326ef0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x4adcf0 | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x18, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x18, 4) | inferred |
| 10 | 0x4adcf0 | (ram, 0x9f37ec, 1) = indirect((ram, 0x9f37ec, 1), (const, 0x18, 4)) | (ram, 0x9f37ec, 1) | (ram, 0x9f37ec, 1), (const, 0x18, 4) | inferred |
| 11 | 0x4adcf0 | (ram, 0x9f3800, 1) = indirect((ram, 0x9f3800, 1), (const, 0x18, 4)) | (ram, 0x9f3800, 1) | (ram, 0x9f3800, 1), (const, 0x18, 4) | inferred |
| 12 | 0x4adcf0 | (ram, 0x9f42f0, 1) = indirect((ram, 0x9f42f0, 1), (const, 0x18, 4)) | (ram, 0x9f42f0, 1) | (ram, 0x9f42f0, 1), (const, 0x18, 4) | inferred |
| 13 | 0x4adcf0 | (ram, 0x9f4354, 1) = indirect((ram, 0x9f4354, 1), (const, 0x18, 4)) | (ram, 0x9f4354, 1) | (ram, 0x9f4354, 1), (const, 0x18, 4) | inferred |
| 14 | 0x4adcf0 | (ram, 0x9f4368, 1) = indirect((ram, 0x9f4368, 1), (const, 0x18, 4)) | (ram, 0x9f4368, 1) | (ram, 0x9f4368, 1), (const, 0x18, 4) | inferred |
| 15 | 0x4adcf0 | (ram, 0x9f47dc, 1) = indirect((ram, 0x9f47dc, 1), (const, 0x18, 4)) | (ram, 0x9f47dc, 1) | (ram, 0x9f47dc, 1), (const, 0x18, 4) | inferred |
| 16 | 0x4adcfc | if ((register, 0x4000, 1)) goto (ram, 0x4add54, 1) |  | (ram, 0x4add54, 1), (register, 0x4000, 1) | inferred |
| 17 | 0x4add08 | (register, 0x108, 1) = int_equal((ram, 0x9f42f0, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f42f0, 1), (const, 0x1, 1) | inferred |
| 18 | 0x4add0c | if ((register, 0x108, 1)) goto (ram, 0x4add54, 1) |  | (ram, 0x4add54, 1), (register, 0x108, 1) | inferred |
| 19 | 0x4add18 | (register, 0x108, 1) = int_equal((ram, 0x9f37d8, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f37d8, 1), (const, 0x1, 1) | inferred |
| 20 | 0x4add1c | if ((register, 0x108, 1)) goto (ram, 0x4add54, 1) |  | (ram, 0x4add54, 1), (register, 0x108, 1) | inferred |
| 21 | 0x4add20 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 22 | 0x4add20 | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x48, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x48, 4) | inferred |
| 23 | 0x4add20 | (ram, 0x9f37ec, 1) = indirect((ram, 0x9f37ec, 1), (const, 0x48, 4)) | (ram, 0x9f37ec, 1) | (ram, 0x9f37ec, 1), (const, 0x48, 4) | inferred |
| 24 | 0x4add20 | (ram, 0x9f3800, 1) = indirect((ram, 0x9f3800, 1), (const, 0x48, 4)) | (ram, 0x9f3800, 1) | (ram, 0x9f3800, 1), (const, 0x48, 4) | inferred |
| 25 | 0x4add20 | (ram, 0x9f42f0, 1) = indirect((ram, 0x9f42f0, 1), (const, 0x48, 4)) | (ram, 0x9f42f0, 1) | (ram, 0x9f42f0, 1), (const, 0x48, 4) | inferred |
| 26 | 0x4add20 | (ram, 0x9f4354, 1) = indirect((ram, 0x9f4354, 1), (const, 0x48, 4)) | (ram, 0x9f4354, 1) | (ram, 0x9f4354, 1), (const, 0x48, 4) | inferred |
| 27 | 0x4add20 | (ram, 0x9f4368, 1) = indirect((ram, 0x9f4368, 1), (const, 0x48, 4)) | (ram, 0x9f4368, 1) | (ram, 0x9f4368, 1), (const, 0x48, 4) | inferred |
| 28 | 0x4add20 | (ram, 0x9f47dc, 1) = indirect((ram, 0x9f47dc, 1), (const, 0x48, 4)) | (ram, 0x9f47dc, 1) | (ram, 0x9f47dc, 1), (const, 0x48, 4) | inferred |
| 29 | 0x4add2c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 30 | 0x4add30 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 31 | 0x4add34 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 32 | 0x4add3c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 33 | 0x4add40 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 34 | 0x4add44 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 35 | 0x4add48 | if ((register, 0x108, 1)) goto (ram, 0x4adde8, 1) |  | (ram, 0x4adde8, 1), (register, 0x108, 1) | inferred |
| 36 | 0x4add4c | (register, 0x4000, 4) = copy((const, 0x1ab, 4)) | (register, 0x4000, 4) | (const, 0x1ab, 4) | inferred |
| 37 | 0x4add50 | branch((ram, 0x4adddc, 1)) |  | (ram, 0x4adddc, 1) | inferred |
| 38 | 0x4add58 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 39 | 0x4add58 | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x97, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x97, 4) | inferred |
| 40 | 0x4add58 | (ram, 0x9f37ec, 1) = indirect((ram, 0x9f37ec, 1), (const, 0x97, 4)) | (ram, 0x9f37ec, 1) | (ram, 0x9f37ec, 1), (const, 0x97, 4) | inferred |
| 41 | 0x4add58 | (ram, 0x9f3800, 1) = indirect((ram, 0x9f3800, 1), (const, 0x97, 4)) | (ram, 0x9f3800, 1) | (ram, 0x9f3800, 1), (const, 0x97, 4) | inferred |
| 42 | 0x4add58 | (ram, 0x9f42f0, 1) = indirect((ram, 0x9f42f0, 1), (const, 0x97, 4)) | (ram, 0x9f42f0, 1) | (ram, 0x9f42f0, 1), (const, 0x97, 4) | inferred |
| 43 | 0x4add58 | (ram, 0x9f4354, 1) = indirect((ram, 0x9f4354, 1), (const, 0x97, 4)) | (ram, 0x9f4354, 1) | (ram, 0x9f4354, 1), (const, 0x97, 4) | inferred |
| 44 | 0x4add58 | (ram, 0x9f4368, 1) = indirect((ram, 0x9f4368, 1), (const, 0x97, 4)) | (ram, 0x9f4368, 1) | (ram, 0x9f4368, 1), (const, 0x97, 4) | inferred |
| 45 | 0x4add58 | (ram, 0x9f47dc, 1) = indirect((ram, 0x9f47dc, 1), (const, 0x97, 4)) | (ram, 0x9f47dc, 1) | (ram, 0x9f47dc, 1), (const, 0x97, 4) | inferred |
| 46 | 0x4add5c | (register, 0x4000, 1) = (ram, 0x31dc00, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31dc00, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x4add5c | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x99, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x99, 4) | inferred |
| 48 | 0x4add5c | (ram, 0x9f37ec, 1) = indirect((ram, 0x9f37ec, 1), (const, 0x99, 4)) | (ram, 0x9f37ec, 1) | (ram, 0x9f37ec, 1), (const, 0x99, 4) | inferred |
| 49 | 0x4add5c | (ram, 0x9f3800, 1) = indirect((ram, 0x9f3800, 1), (const, 0x99, 4)) | (ram, 0x9f3800, 1) | (ram, 0x9f3800, 1), (const, 0x99, 4) | inferred |
| 50 | 0x4add5c | (ram, 0x9f42f0, 1) = indirect((ram, 0x9f42f0, 1), (const, 0x99, 4)) | (ram, 0x9f42f0, 1) | (ram, 0x9f42f0, 1), (const, 0x99, 4) | inferred |
| 51 | 0x4add5c | (ram, 0x9f4354, 1) = indirect((ram, 0x9f4354, 1), (const, 0x99, 4)) | (ram, 0x9f4354, 1) | (ram, 0x9f4354, 1), (const, 0x99, 4) | inferred |
| 52 | 0x4add5c | (ram, 0x9f4368, 1) = indirect((ram, 0x9f4368, 1), (const, 0x99, 4)) | (ram, 0x9f4368, 1) | (ram, 0x9f4368, 1), (const, 0x99, 4) | inferred |
| 53 | 0x4add5c | (ram, 0x9f47dc, 1) = indirect((ram, 0x9f47dc, 1), (const, 0x99, 4)) | (ram, 0x9f47dc, 1) | (ram, 0x9f47dc, 1), (const, 0x99, 4) | inferred |
| 54 | 0x4add60 | if ((register, 0x4000, 1)) goto (ram, 0x4add8c, 1) |  | (ram, 0x4add8c, 1), (register, 0x4000, 1) | inferred |
| 55 | 0x4add6c | (register, 0x108, 1) = int_equal((ram, 0x9f47dc, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f47dc, 1), (const, 0x1, 1) | inferred |
| 56 | 0x4add70 | if ((register, 0x108, 1)) goto (ram, 0x4add8c, 1) |  | (ram, 0x4add8c, 1), (register, 0x108, 1) | inferred |
| 57 | 0x4add7c | (register, 0x108, 1) = int_equal((ram, 0x9f37ec, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f37ec, 1), (const, 0x1, 1) | inferred |
| 58 | 0x4add80 | if ((register, 0x108, 1)) goto (ram, 0x4add8c, 1) |  | (ram, 0x4add8c, 1), (register, 0x108, 1) | inferred |
| 59 | 0x4add84 | (register, 0x4000, 4) = copy((const, 0x1ea, 4)) | (register, 0x4000, 4) | (const, 0x1ea, 4) | inferred |
| 60 | 0x4add88 | branch((ram, 0x4adddc, 1)) |  | (ram, 0x4adddc, 1) | inferred |
| 61 | 0x4add90 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 62 | 0x4add90 | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0xc9, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0xc9, 4) | inferred |
| 63 | 0x4add90 | (ram, 0x9f37ec, 1) = indirect((ram, 0x9f37ec, 1), (const, 0xc9, 4)) | (ram, 0x9f37ec, 1) | (ram, 0x9f37ec, 1), (const, 0xc9, 4) | inferred |
| 64 | 0x4add90 | (ram, 0x9f3800, 1) = indirect((ram, 0x9f3800, 1), (const, 0xc9, 4)) | (ram, 0x9f3800, 1) | (ram, 0x9f3800, 1), (const, 0xc9, 4) | inferred |
| 65 | 0x4add90 | (ram, 0x9f42f0, 1) = indirect((ram, 0x9f42f0, 1), (const, 0xc9, 4)) | (ram, 0x9f42f0, 1) | (ram, 0x9f42f0, 1), (const, 0xc9, 4) | inferred |
| 66 | 0x4add90 | (ram, 0x9f4354, 1) = indirect((ram, 0x9f4354, 1), (const, 0xc9, 4)) | (ram, 0x9f4354, 1) | (ram, 0x9f4354, 1), (const, 0xc9, 4) | inferred |
| 67 | 0x4add90 | (ram, 0x9f4368, 1) = indirect((ram, 0x9f4368, 1), (const, 0xc9, 4)) | (ram, 0x9f4368, 1) | (ram, 0x9f4368, 1), (const, 0xc9, 4) | inferred |
| 68 | 0x4add90 | (ram, 0x9f47dc, 1) = indirect((ram, 0x9f47dc, 1), (const, 0xc9, 4)) | (ram, 0x9f47dc, 1) | (ram, 0x9f47dc, 1), (const, 0xc9, 4) | inferred |
| 69 | 0x4add94 | (register, 0x4000, 1) = (ram, 0x319270, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x319270, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x4add94 | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0xcb, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0xcb, 4) | inferred |
| 71 | 0x4add94 | (ram, 0x9f37ec, 1) = indirect((ram, 0x9f37ec, 1), (const, 0xcb, 4)) | (ram, 0x9f37ec, 1) | (ram, 0x9f37ec, 1), (const, 0xcb, 4) | inferred |
| 72 | 0x4add94 | (ram, 0x9f3800, 1) = indirect((ram, 0x9f3800, 1), (const, 0xcb, 4)) | (ram, 0x9f3800, 1) | (ram, 0x9f3800, 1), (const, 0xcb, 4) | inferred |
| 73 | 0x4add94 | (ram, 0x9f42f0, 1) = indirect((ram, 0x9f42f0, 1), (const, 0xcb, 4)) | (ram, 0x9f42f0, 1) | (ram, 0x9f42f0, 1), (const, 0xcb, 4) | inferred |
| 74 | 0x4add94 | (ram, 0x9f4354, 1) = indirect((ram, 0x9f4354, 1), (const, 0xcb, 4)) | (ram, 0x9f4354, 1) | (ram, 0x9f4354, 1), (const, 0xcb, 4) | inferred |
| 75 | 0x4add94 | (ram, 0x9f4368, 1) = indirect((ram, 0x9f4368, 1), (const, 0xcb, 4)) | (ram, 0x9f4368, 1) | (ram, 0x9f4368, 1), (const, 0xcb, 4) | inferred |
| 76 | 0x4add94 | (ram, 0x9f47dc, 1) = indirect((ram, 0x9f47dc, 1), (const, 0xcb, 4)) | (ram, 0x9f47dc, 1) | (ram, 0x9f47dc, 1), (const, 0xcb, 4) | inferred |
| 77 | 0x4add98 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 78 | 0x4add98 | if ((unique, 0x30c00, 1)) goto (ram, 0x4adde8, 1) |  | (ram, 0x4adde8, 1), (unique, 0x30c00, 1) | inferred |
| 79 | 0x4adda4 | (register, 0x108, 1) = int_notequal((ram, 0x9f4354, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f4354, 1), (const, 0x1, 1) | inferred |
| 80 | 0x4adda8 | if ((register, 0x108, 1)) goto (ram, 0x4adde8, 1) |  | (ram, 0x4adde8, 1), (register, 0x108, 1) | inferred |
| 81 | 0x4addb4 | (register, 0x108, 1) = int_notequal((ram, 0x9f4368, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f4368, 1), (const, 0x1, 1) | inferred |
| 82 | 0x4addb8 | if ((register, 0x108, 1)) goto (ram, 0x4adde8, 1) |  | (ram, 0x4adde8, 1), (register, 0x108, 1) | inferred |
| 83 | 0x4addc4 | (register, 0x108, 1) = int_notequal((ram, 0x9f3800, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f3800, 1), (const, 0x1, 1) | inferred |
| 84 | 0x4addc8 | if ((register, 0x108, 1)) goto (ram, 0x4adde8, 1) |  | (ram, 0x4adde8, 1), (register, 0x108, 1) | inferred |
| 85 | 0x4addcc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 86 | 0x4addcc | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x10b, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x10b, 4) | inferred |
| 87 | 0x4addcc | (ram, 0x9f37ec, 1) = indirect((ram, 0x9f37ec, 1), (const, 0x10b, 4)) | (ram, 0x9f37ec, 1) | (ram, 0x9f37ec, 1), (const, 0x10b, 4) | inferred |
| 88 | 0x4addcc | (ram, 0x9f3800, 1) = indirect((ram, 0x9f3800, 1), (const, 0x10b, 4)) | (ram, 0x9f3800, 1) | (ram, 0x9f3800, 1), (const, 0x10b, 4) | inferred |
| 89 | 0x4addcc | (ram, 0x9f42f0, 1) = indirect((ram, 0x9f42f0, 1), (const, 0x10b, 4)) | (ram, 0x9f42f0, 1) | (ram, 0x9f42f0, 1), (const, 0x10b, 4) | inferred |
| 90 | 0x4addcc | (ram, 0x9f4354, 1) = indirect((ram, 0x9f4354, 1), (const, 0x10b, 4)) | (ram, 0x9f4354, 1) | (ram, 0x9f4354, 1), (const, 0x10b, 4) | inferred |
| 91 | 0x4addcc | (ram, 0x9f4368, 1) = indirect((ram, 0x9f4368, 1), (const, 0x10b, 4)) | (ram, 0x9f4368, 1) | (ram, 0x9f4368, 1), (const, 0x10b, 4) | inferred |
| 92 | 0x4addcc | (ram, 0x9f47dc, 1) = indirect((ram, 0x9f47dc, 1), (const, 0x10b, 4)) | (ram, 0x9f47dc, 1) | (ram, 0x9f47dc, 1), (const, 0x10b, 4) | inferred |
| 93 | 0x4addd8 | (unique, 0x2a400, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x2a400, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 94 | 0x4addd8 | (unique, 0x2a700, 4) = int_or((unique, 0x2a400, 4), (const, 0x1b0, 4)) | (unique, 0x2a700, 4) | (unique, 0x2a400, 4), (const, 0x1b0, 4) | inferred |
| 95 | 0x4adddc | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x2a700, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x2a700, 4) | inferred |
| 96 | 0x4adddc | (ram, 0x9f37d8, 1) = phi((ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1) | inferred |
| 97 | 0x4adddc | (ram, 0x9f37ec, 1) = phi((ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1)) | (ram, 0x9f37ec, 1) | (ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1) | inferred |
| 98 | 0x4adddc | (ram, 0x9f3800, 1) = phi((ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9f3800, 1)) | (ram, 0x9f3800, 1) | (ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9f3800, 1) | inferred |
| 99 | 0x4adddc | (ram, 0x9f42f0, 1) = phi((ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1)) | (ram, 0x9f42f0, 1) | (ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1) | inferred |
| 100 | 0x4adddc | (ram, 0x9f4354, 1) = phi((ram, 0x9f4354, 1), (ram, 0x9f4354, 1), (ram, 0x9f4354, 1)) | (ram, 0x9f4354, 1) | (ram, 0x9f4354, 1), (ram, 0x9f4354, 1), (ram, 0x9f4354, 1) | inferred |
| 101 | 0x4adddc | (ram, 0x9f4368, 1) = phi((ram, 0x9f4368, 1), (ram, 0x9f4368, 1), (ram, 0x9f4368, 1)) | (ram, 0x9f4368, 1) | (ram, 0x9f4368, 1), (ram, 0x9f4368, 1), (ram, 0x9f4368, 1) | inferred |
| 102 | 0x4adddc | (ram, 0x9f47dc, 1) = phi((ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1)) | (ram, 0x9f47dc, 1) | (ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1) | inferred |
| 103 | 0x4adde4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 104 | 0x4adde4 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 105 | 0x4adde4 | (ram, 0x9f37d8, 1) = copy((ram, 0x9f37d8, 1)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1) | inferred |
| 106 | 0x4adde4 | (ram, 0x9f37ec, 1) = copy((ram, 0x9f37ec, 1)) | (ram, 0x9f37ec, 1) | (ram, 0x9f37ec, 1) | inferred |
| 107 | 0x4adde4 | (ram, 0x9f3800, 1) = copy((ram, 0x9f3800, 1)) | (ram, 0x9f3800, 1) | (ram, 0x9f3800, 1) | inferred |
| 108 | 0x4adde4 | (ram, 0x9f42f0, 1) = copy((ram, 0x9f42f0, 1)) | (ram, 0x9f42f0, 1) | (ram, 0x9f42f0, 1) | inferred |
| 109 | 0x4adde4 | (ram, 0x9f4354, 1) = copy((ram, 0x9f4354, 1)) | (ram, 0x9f4354, 1) | (ram, 0x9f4354, 1) | inferred |
| 110 | 0x4adde4 | (ram, 0x9f4368, 1) = copy((ram, 0x9f4368, 1)) | (ram, 0x9f4368, 1) | (ram, 0x9f4368, 1) | inferred |
| 111 | 0x4adde4 | (ram, 0x9f47dc, 1) = copy((ram, 0x9f47dc, 1)) | (ram, 0x9f47dc, 1) | (ram, 0x9f47dc, 1) | inferred |
| 112 | 0x4adde8 | (ram, 0x9f37d8, 1) = phi((ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0... | inferred |
| 113 | 0x4adde8 | (ram, 0x9f37ec, 1) = phi((ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1)) | (ram, 0x9f37ec, 1) | (ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0... | inferred |
| 114 | 0x4adde8 | (ram, 0x9f3800, 1) = phi((ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9f3800, 1)) | (ram, 0x9f3800, 1) | (ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0... | inferred |
| 115 | 0x4adde8 | (ram, 0x9f42f0, 1) = phi((ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1)) | (ram, 0x9f42f0, 1) | (ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1), (ram, 0... | inferred |
| 116 | 0x4adde8 | (ram, 0x9f4354, 1) = phi((ram, 0x9f4354, 1), (ram, 0x9f4354, 1), (ram, 0x9f4354, 1), (ram, 0x9f4354, 1), (ram, 0x9f4354, 1)) | (ram, 0x9f4354, 1) | (ram, 0x9f4354, 1), (ram, 0x9f4354, 1), (ram, 0x9f4354, 1), (ram, 0... | inferred |
| 117 | 0x4adde8 | (ram, 0x9f4368, 1) = phi((ram, 0x9f4368, 1), (ram, 0x9f4368, 1), (ram, 0x9f4368, 1), (ram, 0x9f4368, 1), (ram, 0x9f4368, 1)) | (ram, 0x9f4368, 1) | (ram, 0x9f4368, 1), (ram, 0x9f4368, 1), (ram, 0x9f4368, 1), (ram, 0... | inferred |
| 118 | 0x4adde8 | (ram, 0x9f47dc, 1) = phi((ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1)) | (ram, 0x9f47dc, 1) | (ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1), (ram, 0... | inferred |
| 119 | 0x4addf4 | (register, 0x4000, 4) = (ram, 0x319d60, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x319d60, 8), (register, 0x4000, 4) | inferred |
| 120 | 0x4addf4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 121 | 0x4addf4 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 122 | 0x4addf4 | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x93, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x93, 4) | inferred |
| 123 | 0x4addf4 | (ram, 0x9f37d8, 1) = copy((ram, 0x9f37d8, 1)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1) | inferred |
| 124 | 0x4addf4 | (ram, 0x9f37ec, 1) = indirect((ram, 0x9f37ec, 1), (const, 0x93, 4)) | (ram, 0x9f37ec, 1) | (ram, 0x9f37ec, 1), (const, 0x93, 4) | inferred |
| 125 | 0x4addf4 | (ram, 0x9f37ec, 1) = copy((ram, 0x9f37ec, 1)) | (ram, 0x9f37ec, 1) | (ram, 0x9f37ec, 1) | inferred |
| 126 | 0x4addf4 | (ram, 0x9f3800, 1) = indirect((ram, 0x9f3800, 1), (const, 0x93, 4)) | (ram, 0x9f3800, 1) | (ram, 0x9f3800, 1), (const, 0x93, 4) | inferred |
| 127 | 0x4addf4 | (ram, 0x9f3800, 1) = copy((ram, 0x9f3800, 1)) | (ram, 0x9f3800, 1) | (ram, 0x9f3800, 1) | inferred |
| 128 | 0x4addf4 | (ram, 0x9f42f0, 1) = indirect((ram, 0x9f42f0, 1), (const, 0x93, 4)) | (ram, 0x9f42f0, 1) | (ram, 0x9f42f0, 1), (const, 0x93, 4) | inferred |
| 129 | 0x4addf4 | (ram, 0x9f42f0, 1) = copy((ram, 0x9f42f0, 1)) | (ram, 0x9f42f0, 1) | (ram, 0x9f42f0, 1) | inferred |
| 130 | 0x4addf4 | (ram, 0x9f4354, 1) = indirect((ram, 0x9f4354, 1), (const, 0x93, 4)) | (ram, 0x9f4354, 1) | (ram, 0x9f4354, 1), (const, 0x93, 4) | inferred |
| 131 | 0x4addf4 | (ram, 0x9f4354, 1) = copy((ram, 0x9f4354, 1)) | (ram, 0x9f4354, 1) | (ram, 0x9f4354, 1) | inferred |
| 132 | 0x4addf4 | (ram, 0x9f4368, 1) = indirect((ram, 0x9f4368, 1), (const, 0x93, 4)) | (ram, 0x9f4368, 1) | (ram, 0x9f4368, 1), (const, 0x93, 4) | inferred |
| 133 | 0x4addf4 | (ram, 0x9f4368, 1) = copy((ram, 0x9f4368, 1)) | (ram, 0x9f4368, 1) | (ram, 0x9f4368, 1) | inferred |
| 134 | 0x4addf4 | (ram, 0x9f47dc, 1) = indirect((ram, 0x9f47dc, 1), (const, 0x93, 4)) | (ram, 0x9f47dc, 1) | (ram, 0x9f47dc, 1), (const, 0x93, 4) | inferred |
| 135 | 0x4addf4 | (ram, 0x9f47dc, 1) = copy((ram, 0x9f47dc, 1)) | (ram, 0x9f47dc, 1) | (ram, 0x9f47dc, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x4adcd8\n0x4adcfc"]
    BB1["Block 1\n0x4add00\n0x4add0c"]
    BB2["Block 2\n0x4add10\n0x4add1c"]
    BB3["Block 3\n0x4add54\n0x4add60"]
    BB4["Block 4\n0x4add64\n0x4add70"]
    BB5["Block 5\n0x4add74\n0x4add80"]
    BB6["Block 6\n0x4add8c\n0x4add98"]
    BB7["Block 7\n0x4add9c\n0x4adda8"]
    BB8["Block 8\n0x4addac\n0x4addb8"]
    BB9["Block 9\n0x4addbc\n0x4addc8"]
    BB10["Block 10\n0x4addcc\n0x4addd8"]
    BB11["Block 11\n0x4add84\n0x4add88"]
    BB12["Block 12\n0x4add20\n0x4add48"]
    BB13["Block 13\n0x4adde8\n0x4addf4"]
    BB14["Block 14\n0x4add4c\n0x4add50"]
    BB15["Block 15\n0x4adddc\n0x4adde4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"fallthrough"| BB15
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4adcd8 | 0x4adcfc | 0 | 2 |
| 1 | 0x4add00 | 0x4add0c | 1 | 2 |
| 2 | 0x4add10 | 0x4add1c | 1 | 2 |
| 3 | 0x4add54 | 0x4add60 | 3 | 2 |
| 4 | 0x4add64 | 0x4add70 | 1 | 2 |
| 5 | 0x4add74 | 0x4add80 | 1 | 2 |
| 6 | 0x4add8c | 0x4add98 | 3 | 2 |
| 7 | 0x4add9c | 0x4adda8 | 1 | 2 |
| 8 | 0x4addac | 0x4addb8 | 1 | 2 |
| 9 | 0x4addbc | 0x4addc8 | 1 | 2 |
| 10 | 0x4addcc | 0x4addd8 | 1 | 1 |
| 11 | 0x4add84 | 0x4add88 | 1 | 1 |
| 12 | 0x4add20 | 0x4add48 | 1 | 2 |
| 13 | 0x4adde8 | 0x4addf4 | 5 | 0 |
| 14 | 0x4add4c | 0x4add50 | 1 | 1 |
| 15 | 0x4adddc | 0x4adde4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x4adcd8\n0x4adcff"]
    BB1["Block 1\n0x4add00\n0x4add0f"]
    BB2["Block 2\n0x4add10\n0x4add1f"]
    BB3["Block 3\n0x4add20\n0x4add4b"]
    BB4["Block 4\n0x4add4c\n0x4add53"]
    BB5["Block 5\n0x4add54\n0x4add63"]
    BB6["Block 6\n0x4add64\n0x4add73"]
    BB7["Block 7\n0x4add74\n0x4add83"]
    BB8["Block 8\n0x4add84\n0x4add8b"]
    BB9["Block 9\n0x4add8c\n0x4add9b"]
    BB10["Block 10\n0x4add9c\n0x4addab"]
    BB11["Block 11\n0x4addac\n0x4addbb"]
    BB12["Block 12\n0x4addbc\n0x4addcb"]
    BB13["Block 13\n0x4addcc\n0x4adddb"]
    BB14["Block 14\n0x4adddc\n0x4adde7"]
    BB15["Block 15\n0x4adde8\n0x4addf7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB14
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB14
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4adcd8 | 0x4adcff | 10 |
| 1 | 0x4add00 | 0x4add0f | 4 |
| 2 | 0x4add10 | 0x4add1f | 4 |
| 3 | 0x4add20 | 0x4add4b | 11 |
| 4 | 0x4add4c | 0x4add53 | 2 |
| 5 | 0x4add54 | 0x4add63 | 4 |
| 6 | 0x4add64 | 0x4add73 | 4 |
| 7 | 0x4add74 | 0x4add83 | 4 |
| 8 | 0x4add84 | 0x4add8b | 2 |
| 9 | 0x4add8c | 0x4add9b | 4 |
| 10 | 0x4add9c | 0x4addab | 4 |
| 11 | 0x4addac | 0x4addbb | 4 |
| 12 | 0x4addbc | 0x4addcb | 4 |
| 13 | 0x4addcc | 0x4adddb | 4 |
| 14 | 0x4adddc | 0x4adde7 | 3 |
| 15 | 0x4adde8 | 0x4addf7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 5 | 11 |
| 2 | 12 |
| 0 | 13 |
| 12 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bNoBikes | typedef Bool uint32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x326ef0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x31dc00, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x319270, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x319d60, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ChoosePoliceCarModel["ChoosePoliceCarModel"]
    CreatePoliceChase_caller["CreatePoliceChase"]
    CreatePoliceChase_caller --> ChoosePoliceCarModel
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> ChoosePoliceCarModel
    ChooseModel_caller["ChooseModel"]
    ChooseModel_caller --> ChoosePoliceCarModel
    FindPlayerWanted_callee["FindPlayerWanted"]
    ChoosePoliceCarModel -->|"call"| FindPlayerWanted_callee
    AreSwatRequired_callee["AreSwatRequired"]
    ChoosePoliceCarModel -->|"call"| AreSwatRequired_callee
    rand_callee["rand"]
    ChoosePoliceCarModel -->|"call"| rand_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    ChoosePoliceCarModel -->|"call"| FindPlayerWanted_callee
    AreFbiRequired_callee["AreFbiRequired"]
    ChoosePoliceCarModel -->|"call"| AreFbiRequired_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    ChoosePoliceCarModel -->|"call"| FindPlayerWanted_callee
    AreArmyRequired_callee["AreArmyRequired"]
    ChoosePoliceCarModel -->|"call"| AreArmyRequired_callee
    rand_callee["rand"]
    ChoosePoliceCarModel -->|"call"| rand_callee
    GetDefaultCopCarModel_callee["GetDefaultCopCarModel"]
    ChoosePoliceCarModel -->|"call"| GetDefaultCopCarModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreatePoliceChase` | `CCarCtrl` | `0x4aefb4` |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `ChooseModel` | `CCarCtrl` | `0x4addf8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x4adcec` | No | Yes | FindPlayerWanted |
| `AreSwatRequired` | `CWanted` | `0x326ef0` | `0x4adcf0` | No | Yes | AreSwatRequired |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4add20` | No | Yes | rand |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x4add58` | No | Yes | FindPlayerWanted |
| `AreFbiRequired` | `CWanted` | `0x31dc00` | `0x4add5c` | No | Yes | AreFbiRequired |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x4add90` | No | Yes | FindPlayerWanted |
| `AreArmyRequired` | `CWanted` | `0x319270` | `0x4add94` | No | Yes | AreArmyRequired |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4addcc` | No | Yes | rand |
| `GetDefaultCopCarModel` | `CStreaming` | `0x319d60` | `0x4addf4` | No | Yes | GetDefaultCopCarModel |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871298` | — | — | INDIRECTION | No | Yes |
| `0x8b2448` | — | — | DATA | No | Yes |
| `0x4abeac` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4abf6c` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af01c` | CCarCtrl::CreatePoliceChase | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4adf88` | CCarCtrl::ChooseModel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarCtrl::ChoosePoliceCarModel | CCarCtrl | WRITE | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

