# Function: `ScriptGenerateOneEmergencyServicesCar`

> **Qualified Name:** `CCarCtrl::ScriptGenerateOneEmergencyServicesCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bf808` |
| **Signature** | `bool ScriptGenerateOneEmergencyServicesCar(UInt32 ModelIndex, CVector TargetCoors)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x4bf808` .. `0x4bf89f` |

## Function Metadata

**Comment:**

carctrl.cpp:12401
DWARF DIE: 503c47
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4bf808
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: bool ScriptGenerateOneEmergencyServicesCar(UInt32 ModelIndex, CVector TargetCoors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GenerateOneEmergencyServicesCar @ 0x4bf388 | CCarCtrl
 * CALLEE: JoinCarWithRoadSystemGotoCoors @ 0x4b5e00 | CCarCtrl
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: bool | bool
 * TYPE: typedef Int8 char | typedef Int8 char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:12401
   DWARF DIE: 503c47
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCarCtrl::ScriptGenerateOneEmergencyServicesCar(UInt32 ModelIndex,CVector TargetCoors)

{
  UInt8 UVar1;
  bool bVar2;
  CAutomobile *pVehicle;
  UInt32 in_w1;
  Int8 IVar3;
  CVector local_30;
  
  local_30.super_RwV3d.z = TargetCoors.super_RwV3d.z;
  local_30.super_RwV3d.y = TargetCoors.super_RwV3d.y;
  local_30.super_RwV3d.x = TargetCoors.super_RwV3d.x;
                    /* Unresolved local var: CAutomobile * pNewCar@[???] */
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
  if (CStreaming::ms_aInfoForModel[(int)ModelIndex].m_status == '\x01') {
    pVehicle = GenerateOneEmergencyServicesCar((CCarCtrl *)(ulong)ModelIndex,in_w1,TargetCoors);
    bVar2 = false;
    if (pVehicle != (CAutomobile *)0x0) {
      (pVehicle->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.z = local_30.super_RwV3d.z;
      (pVehicle->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.x = local_30.super_RwV3d.x;
      (pVehicle->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.y = local_30.super_RwV3d.y;
      UVar1 = JoinCarWithRoadSystemGotoCoors(&pVehicle->super_CVehicle,&local_30,false,false);
      IVar3 = '\b';
      if (UVar1 != '\0') {
        IVar3 = '\t';
      }
      bVar2 = true;
      (pVehicle->super_CVehicle).AutoPilot.Mission = IVar3;
    }
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bf808` | **INT_ZEXT** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4bf808` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4bf808` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4bf808` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x4bf808` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4bf808` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000160, 8)` | Type cast without changing bit representation |
| 6 | `0x4bf830` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x10000168, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x4bf830` | **CAST** | `(unique, 0x10000168, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 8 | `0x4bf834` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x4bf834` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4bf834` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000050, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4bf834` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4bf838` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 13 | `0x4bf83c` | **CBRANCH** | `` | `(ram, 0x4bf88c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4bf840` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4bf388, 8), (register, 0x4000, 8), (register, 0x4008, 4), (VA...` | Direct function call |
| 15 | `0x4bf840` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5000, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4bf840` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5020, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4bf840` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5040, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4bf848` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x4bf848` | **CBRANCH** | `` | `(ram, 0x4bf890, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4bf848` | **COPY** | `(unique, 0x10000048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x4bf850` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4bf85c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffd8, 4)` | Store value to memory address |
| 23 | `0x4bf85c` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4bf85c` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000080, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4bf85c` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000c8, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4bf85c` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4bf85c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000108, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4bf86c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000138, 8), (stack, 0xffffffffffffffd...` | Store value to memory address |
| 29 | `0x4bf86c` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000070, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4bf86c` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4bf86c` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4bf86c` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4bf86c` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x10000070, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4bf86c` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4bf86c` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4bf86c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4bf86c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000158, 8), (stack, 0xffffffffffffffd...` | Store value to memory address |
| 38 | `0x4bf870` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4b5e00, 8), (unique, 0x1000016c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 39 | `0x4bf870` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4bf870` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4bf870` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4bf870` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x4bf874` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 44 | `0x4bf87c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4bf87c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 46 | `0x4bf87c` | **COPY** | `(unique, 0x34700, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| 47 | `0x4bf87c` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(register, 0x4040, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4bf880` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 49 | `0x4bf884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x34700, 1)` | Store value to memory address |
| 50 | `0x4bf884` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4bf884` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000098, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4bf884` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d8, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4bf888` | **BRANCH** | `` | `(ram, 0x4bf890, 1)` | Unconditional jump to target address |
| 54 | `0x4bf88c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 55 | `0x4bf890` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x10000048, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4bf89c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 57 | `0x4bf89c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TargetCoors | (VARIABLE, 0x0, 12) | ? | — | 46 | 121 | 75 |
| pVehicle | (register, 0x4000, 8) | ? | — | 46 | 290 | 244 |
| ModelIndex | (register, 0x4000, 4) | ? | — | 112 | 289 | 177 |
| in_w1 | (register, 0x4008, 4) | ? | — | 46 | 46 | 0 |
| UVar1 | (register, 0x4000, 1) | ? | — | 73 | 76 | 3 |
| bVar2 | (unique, 0x10000048, 1) | ? | — | 247 | 250 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 171 | 250 | 79 |
| bVar2 | (register, 0x4000, 1) | ? | — | 248 | 250 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 249 | 250 | 1 |
| IVar3 | (unique, 0x34700, 1) | ? | — | 91 | 224 | 133 |
| IVar3 | (unique, 0x34700, 1) | ? | — | 223 | 224 | 1 |
| IVar3 | (register, 0x4040, 1) | ? | — | 222 | 224 | 2 |
| local_30 | (register, 0x5000, 4) | ? | — | 121 | 226 | 105 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 71 | 227 | 156 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 227 | 227 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TargetCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| ModelIndex | typedef UInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| UVar1 | typedef UInt8 uchar | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | 0x4bf890 | COPY@0x4bf89c |
| IVar3 | (unique, 0x34700, 1) | 0x4bf87c | STORE@0x4bf884 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 35

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4bf808 | — |
| block_1 | BlockNode | B1 | 0x4bf88c | — |
| block_2 | BlockNode | B2 | 0x4bf840 | — |
| block_3 | BlockNode | B3 | 0x4bf84c | — |
| block_4 | BlockNode | B4 | 0x4bf87c | — |
| block_5 | BlockNode | B5 | 0x4bf87c | — |
| block_6 | BlockNode | B6 | 0x4bf890 | — |
| stmt_0 | StmtNode | assignment | 0x4bf808 | 0 |
| expr_1 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4bf808 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4bf808 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4bf808 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4bf808 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4bf808 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (unique, 0x10000160, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4bf830 | 6 |
| expr_13 | ExprNode | (unique, 0x6db00, 8) (unique, 0x10000168, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4bf830 | 7 |
| expr_15 | ExprNode | (unique, 0x10000168, 4) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | load | 0x4bf834 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4bf834 | 9 |
| expr_19 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4bf834 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000050, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_22 | StmtNode | assignment | 0x4bf834 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a8, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4bf838 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x4bf83c | 13 |
| expr_27 | ExprNode | None (ram, 0x4bf88c, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | call | 0x4bf840 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x4bf388, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x4bf840 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5000, 4), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4bf840 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5020, 4), (const, 0x2e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4bf840 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5040, 4), (const, 0x2e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4bf848 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x4bf848 | 19 |
| expr_39 | ExprNode | None (ram, 0x4bf890, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4bf848 | 20 |
| expr_41 | ExprNode | (unique, 0x10000048, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4bf850 | 21 |
| expr_43 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | store | 0x4bf85c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4bf85c | 23 |
| expr_47 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4bf85c | 24 |
| expr_49 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x10000080, 8), (const, 0x4c0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4bf85c | 25 |
| expr_51 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000c8, 8), (const, 0x5c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4bf85c | 26 |
| expr_53 | ExprNode | (unique, 0x10000108, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4bf85c | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000108, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | store | 0x4bf86c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000138, 8), (stack, 0xffffffffffffffd0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4bf86c | 29 |
| expr_59 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000070, 8), (const, 0x4c0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4bf86c | 30 |
| expr_61 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (const, 0x5c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4bf86c | 31 |
| expr_63 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4bf86c | 32 |
| expr_65 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4bf86c | 33 |
| expr_67 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000070, 8), (const, 0x4c0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4bf86c | 34 |
| expr_69 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (const, 0x5c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4bf86c | 35 |
| expr_71 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4bf86c | 36 |
| expr_73 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | store | 0x4bf86c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000158, 8), (stack, 0xffffffffffffffd4, 4) | — | — |
| stmt_76 | StmtNode | call | 0x4bf870 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (ram, 0x4b5e00, 8), (unique, 0x1000016c, 8), (register,... | — | — |
| stmt_78 | StmtNode | assignment | 0x4bf870 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x49, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4bf870 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x49, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4bf870 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x49, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4bf870 | 42 |
| expr_85 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4bf874 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x4bf87c | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4bf87c | 45 |
| expr_91 | ExprNode | (register, 0x4040, 1) (const, 0x8, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4bf87c | 46 |
| expr_93 | ExprNode | (unique, 0x34700, 1) (const, 0x9, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4bf87c | 47 |
| expr_95 | ExprNode | (unique, 0x34700, 1) (register, 0x4040, 1), (unique, 0x34700, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4bf880 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | store | 0x4bf884 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x34700, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4bf884 | 50 |
| expr_101 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4bf884 | 51 |
| expr_103 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x10000098, 8), (const, 0x4c0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4bf884 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d8, 8), (const, 0x2a, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x4bf888 | 53 |
| expr_107 | ExprNode | None (ram, 0x4bf890, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4bf88c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4bf890 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (unique, 0x10000048, 1), (register, 0x4000, 1), (regist... | — | — |
| stmt_112 | StmtNode | return | 0x4bf89c | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4bf89c | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4bf808 | (unique, 0x10000160, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000160, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x4bf808 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 2 | 0x4bf808 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 3 | 0x4bf808 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 4 | 0x4bf808 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 5 | 0x4bf808 | (register, 0x4000, 8) = cast((unique, 0x10000160, 8)) | (register, 0x4000, 8) | (unique, 0x10000160, 8) | inferred |
| 6 | 0x4bf830 | (unique, 0x6db00, 8) = int_sext((unique, 0x10000168, 4)) | (unique, 0x6db00, 8) | (unique, 0x10000168, 4) | inferred |
| 7 | 0x4bf830 | (unique, 0x10000168, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000168, 4) | (register, 0x4000, 4) | inferred |
| 8 | 0x4bf834 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x4bf834 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 10 | 0x4bf834 | (unique, 0x100000a8, 8) = ptradd((unique, 0x10000050, 8), (unique, 0x6db00, 8), (const, 0x14, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000050, 8), (unique, 0x6db00, 8), (const, 0x14, 8) | inferred |
| 11 | 0x4bf834 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a8, 8), (const, 0x10, 8) | inferred |
| 12 | 0x4bf838 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 13 | 0x4bf83c | if ((register, 0x108, 1)) goto (ram, 0x4bf88c, 1) |  | (ram, 0x4bf88c, 1), (register, 0x108, 1) | inferred |
| 14 | 0x4bf840 | (register, 0x4000, 8) = (ram, 0x4bf388, 8)((register, 0x4000, 8), (register, 0x4008, 4), (VARIABLE, 0x0, 12)) | (register, 0x4000, 8) | (ram, 0x4bf388, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 15 | 0x4bf840 | (stack, 0xffffffffffffffd0, 4) = indirect((register, 0x5000, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5000, 4), (const, 0x2e, 4) | inferred |
| 16 | 0x4bf840 | (stack, 0xffffffffffffffd4, 4) = indirect((register, 0x5020, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5020, 4), (const, 0x2e, 4) | inferred |
| 17 | 0x4bf840 | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x5040, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5040, 4), (const, 0x2e, 4) | inferred |
| 18 | 0x4bf848 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4bf848 | if ((unique, 0x31600, 1)) goto (ram, 0x4bf890, 1) |  | (ram, 0x4bf890, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x4bf848 | (unique, 0x10000048, 1) = copy((const, 0x0, 1)) | (unique, 0x10000048, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x4bf850 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4bf85c | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffd8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffd8, 4) | exact |
| 23 | 0x4bf85c | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4bf85c | (unique, 0x100000c8, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x4c0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x10000080, 8), (const, 0x4c0, 8) | inferred |
| 25 | 0x4bf85c | (unique, 0x100000f0, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x5c, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000c8, 8), (const, 0x5c, 8) | inferred |
| 26 | 0x4bf85c | (unique, 0x10000108, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4bf85c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000108, 8), (const, 0x8, 8) | inferred |
| 28 | 0x4bf86c | *((unique, 0x10000138, 8)) = (stack, 0xffffffffffffffd0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000138, 8), (stack, 0xfffffffffffff... | exact |
| 29 | 0x4bf86c | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x4c0, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000070, 8), (const, 0x4c0, 8) | inferred |
| 30 | 0x4bf86c | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x5c, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0x5c, 8) | inferred |
| 31 | 0x4bf86c | (unique, 0x10000130, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4bf86c | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4bf86c | (unique, 0x10000140, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x4c0, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000070, 8), (const, 0x4c0, 8) | inferred |
| 34 | 0x4bf86c | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x5c, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (const, 0x5c, 8) | inferred |
| 35 | 0x4bf86c | (unique, 0x10000150, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4bf86c | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x4, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x4, 8) | inferred |
| 37 | 0x4bf86c | *((unique, 0x10000158, 8)) = (stack, 0xffffffffffffffd4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000158, 8), (stack, 0xfffffffffffff... | exact |
| 38 | 0x4bf870 | (register, 0x4000, 1) = (ram, 0x4b5e00, 8)((unique, 0x1000016c, 8), (register, 0x8, 8), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x4b5e00, 8), (unique, 0x1000016c, 8), (register, 0x8, 8), (c... | inferred |
| 39 | 0x4bf870 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x49, 4) | inferred |
| 40 | 0x4bf870 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x49, 4) | inferred |
| 41 | 0x4bf870 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x49, 4) | inferred |
| 42 | 0x4bf870 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 43 | 0x4bf874 | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 44 | 0x4bf87c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 45 | 0x4bf87c | (register, 0x4040, 1) = copy((const, 0x8, 1)) | (register, 0x4040, 1) | (const, 0x8, 1) | inferred |
| 46 | 0x4bf87c | (unique, 0x34700, 1) = copy((const, 0x9, 1)) | (unique, 0x34700, 1) | (const, 0x9, 1) | inferred |
| 47 | 0x4bf87c | (unique, 0x34700, 1) = phi((register, 0x4040, 1), (unique, 0x34700, 1)) | (unique, 0x34700, 1) | (register, 0x4040, 1), (unique, 0x34700, 1) | inferred |
| 48 | 0x4bf880 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 49 | 0x4bf884 | *((unique, 0xbc00, 8)) = (unique, 0x34700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x34700, 1) | exact |
| 50 | 0x4bf884 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4bf884 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x4c0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x10000098, 8), (const, 0x4c0, 8) | inferred |
| 52 | 0x4bf884 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d8, 8), (const, 0x2a, 8) | inferred |
| 53 | 0x4bf888 | branch((ram, 0x4bf890, 1)) |  | (ram, 0x4bf890, 1) | inferred |
| 54 | 0x4bf88c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 55 | 0x4bf890 | (register, 0x4000, 1) = phi((unique, 0x10000048, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x10000048, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 56 | 0x4bf89c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 57 | 0x4bf89c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4bf808\n0x4bf83c"]
    BB1["Block 1\n0x4bf88c\n0x4bf88c"]
    BB2["Block 2\n0x4bf840\n0x4bf848"]
    BB3["Block 3\n0x4bf84c\n0x4bf87c"]
    BB4["Block 4\n0x4bf87c\n0x4bf87c"]
    BB5["Block 5\n0x4bf87c\n0x4bf888"]
    BB6["Block 6\n0x4bf890\n0x4bf89c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bf808 | 0x4bf83c | 0 | 2 |
| 1 | 0x4bf88c | 0x4bf88c | 1 | 1 |
| 2 | 0x4bf840 | 0x4bf848 | 1 | 2 |
| 3 | 0x4bf84c | 0x4bf87c | 1 | 2 |
| 4 | 0x4bf87c | 0x4bf87c | 1 | 1 |
| 5 | 0x4bf87c | 0x4bf888 | 2 | 1 |
| 6 | 0x4bf890 | 0x4bf89c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4bf808\n0x4bf83f"]
    BB1["Block 1\n0x4bf840\n0x4bf84b"]
    BB2["Block 2\n0x4bf84c\n0x4bf88b"]
    BB3["Block 3\n0x4bf88c\n0x4bf88f"]
    BB4["Block 4\n0x4bf890\n0x4bf89f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4bf808 | 0x4bf83f | 14 |
| 1 | 0x4bf840 | 0x4bf84b | 3 |
| 2 | 0x4bf84c | 0x4bf88b | 16 |
| 3 | 0x4bf88c | 0x4bf88f | 1 |
| 4 | 0x4bf890 | 0x4bf89f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TargetCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | ModelIndex | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4bf388, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000138, 8) |
| global_write | addr: (unique, 0x10000158, 8) |
| call_arg | callee: (ram, 0x4b5e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ScriptGenerateOneEmergencyServicesCar["ScriptGenerateOneEmergencyServicesCar"]
    ScriptGenerateOneEmergencyServicesCar_caller["ScriptGenerateOneEmergencyServicesCar"]
    ScriptGenerateOneEmergencyServicesCar_caller --> ScriptGenerateOneEmergencyServicesCar
    GenerateOneEmergencyServicesCar_callee["GenerateOneEmergencyServicesCar"]
    ScriptGenerateOneEmergencyServicesCar -->|"call"| GenerateOneEmergencyServicesCar_callee
    JoinCarWithRoadSystemGotoCoors_callee["JoinCarWithRoadSystemGotoCoors"]
    ScriptGenerateOneEmergencyServicesCar -->|"call"| JoinCarWithRoadSystemGotoCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScriptGenerateOneEmergencyServicesCar` | `CCarCtrl` | `0x31aa30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GenerateOneEmergencyServicesCar` | `CCarCtrl` | `0x4bf388` | `0x4bf840` | No | No |  |
| `JoinCarWithRoadSystemGotoCoors` | `CCarCtrl` | `0x4b5e00` | `0x4bf870` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e5c8` | — | — | DATA | No | Yes |
| `0x31aa3c` | CCarCtrl::ScriptGenerateOneEmergencyServicesCar | CCarCtrl | COMPUTED_CALL | Yes | Yes |
| `0x8715d0` | — | — | INDIRECTION | No | Yes |
| `0x8b36c0` | — | — | DATA | No | Yes |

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

