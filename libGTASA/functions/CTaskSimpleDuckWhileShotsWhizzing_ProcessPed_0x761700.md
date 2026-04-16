# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleDuckWhileShotsWhizzing::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x761700` |
| **Signature** | `bool ProcessPed(CTaskSimpleDuckWhileShotsWhizzing * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleDuckWhileShotsWhizzing` |
| **Class** | `CTaskSimpleDuckWhileShotsWhizzing` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x761700` .. `0x761757` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:2194
DWARF DIE: 106a897
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleDuckWhileShotsWhizzing * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x761700
 * Qualified namespace: CTaskSimpleDuckWhileShotsWhizzing
 * Class / struct (namespace): CTaskSimpleDuckWhileShotsWhizzing
 * Signature: bool ProcessPed(CTaskSimpleDuckWhileShotsWhizzing * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * CALLEE: ProcessPed @ 0x760da4 | CTaskSimpleDuck
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleDuckWhileShotsWhizzing * | CTaskSimpleDuckWhileShotsWhizzing
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSecondary.cpp:2194
   DWARF DIE: 106a897
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleDuckWhileShotsWhizzing * this, CPed * pPed)
    */

bool __thiscall
CTaskSimpleDuckWhileShotsWhizzing::ProcessPed(CTaskSimpleDuckWhileShotsWhizzing *this,CPed *pPed)

{
  bool bVar1;
  CAnimBlendAssociation *this_00;
  
  if ((this->super_CTaskSimpleDuck).m_pDuckAnim == (CAnimBlendAssociation *)0x0) {
    this_00 = CAnimManager::BlendAnimation
                        ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
                         ANIM_STD_DUCK_COWER,4.0);
    (this->super_CTaskSimpleDuck).m_pDuckAnim = this_00;
    CAnimBlendAssociation::SetDeleteCallback(this_00,CTaskSimpleDuck::DeleteDuckAnimCB,this);
  }
  bVar1 = CTaskSimpleDuck::ProcessPed(&this->super_CTaskSimpleDuck,pPed);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x761710` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x761710` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x761710` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000024, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x761718` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x761718` | **CBRANCH** | `` | `(ram, 0x761744, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x76171c` | **LOAD** | `(unique, 0x1000007c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x76171c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x76171c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x76171c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x76171c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000007c, 8)` | Type cast without changing bit representation |
| 10 | `0x76172c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 11 | `0x761730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 12 | `0x761730` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x761730` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000044, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x761740` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8), (...` | Direct function call |
| 15 | `0x761740` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x761144, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x761754` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x760da4, 8), (unique, 0x10000084, 8), (register, 0x4008, 8)` | Direct function call |
| 17 | `0x761754` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x761754` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 19 | `0x761754` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 60 | 150 | 90 |
| this | (register, 0x4000, 8) | ? | — | 44 | 160 | 116 |
| this_00 | (register, 0x4000, 8) | ? | — | 36 | 44 | 8 |
| bVar1 | (register, 0x4000, 1) | ? | — | 60 | 87 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleDuckWhileShotsWhizzing * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x761700 | — |
| block_1 | BlockNode | B1 | 0x76171c | — |
| block_2 | BlockNode | B2 | 0x761744 | — |
| stmt_0 | StmtNode | load | 0x761710 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x761710 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x761710 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000024, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x761718 | 3 |
| expr_7 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x761718 | 4 |
| expr_9 | ExprNode | None (ram, 0x761744, 1), (unique, 0x31400, 1) | — | — |
| stmt_10 | StmtNode | load | 0x76171c | 5 |
| expr_11 | ExprNode | (unique, 0x1000007c, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x76171c | 6 |
| expr_13 | ExprNode | (unique, 0x10000034, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x76171c | 7 |
| expr_15 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x76171c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005c, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x76171c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_20 | StmtNode | call | 0x76172c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_22 | StmtNode | store | 0x761730 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x761730 | 12 |
| expr_25 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x761730 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000044, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | call | 0x761740 | 14 |
| expr_29 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8), (reg... | — | — |
| stmt_30 | StmtNode | assignment | 0x761740 | 15 |
| expr_31 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x761144, 8) | — | — |
| stmt_32 | StmtNode | call | 0x761754 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x760da4, 8), (unique, 0x10000084, 8), (register,... | — | — |
| stmt_34 | StmtNode | return | 0x761754 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x761754 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x761754 | 19 |
| expr_39 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x761710 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x761710 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x761710 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000024, 8), (const, 0x18, 8) | inferred |
| 3 | 0x761718 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x761718 | if ((unique, 0x31400, 1)) goto (ram, 0x761744, 1) |  | (ram, 0x761744, 1), (unique, 0x31400, 1) | inferred |
| 5 | 0x76171c | (unique, 0x1000007c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000007c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x76171c | (unique, 0x10000034, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x76171c | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 8 | 0x76171c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005c, 8), (const, 0x20, 8) | inferred |
| 9 | 0x76171c | (register, 0x4000, 8) = cast((unique, 0x1000007c, 8)) | (register, 0x4000, 8) | (unique, 0x1000007c, 8) | inferred |
| 10 | 0x76172c | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x8d, 4), (const, 0x40800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 11 | 0x761730 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 12 | 0x761730 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x761730 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000044, 8), (const, 0x18, 8) | inferred |
| 14 | 0x761740 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x1000001c, 8), (register, 0x4000, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8),... | inferred |
| 15 | 0x761740 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x761144, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x761144, 8) | inferred |
| 16 | 0x761754 | (register, 0x4000, 1) = (ram, 0x760da4, 8)((unique, 0x10000084, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x760da4, 8), (unique, 0x10000084, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x761754 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x761754 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 19 | 0x761754 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x761700\n0x761718"]
    BB1["Block 1\n0x76171c\n0x761740"]
    BB2["Block 2\n0x761744\n0x761754"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x761700 | 0x761718 | 0 | 2 |
| 1 | 0x76171c | 0x761740 | 1 | 1 |
| 2 | 0x761744 | 0x761754 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x761700\n0x76171b"]
    BB1["Block 1\n0x76171c\n0x761743"]
    BB2["Block 2\n0x761744\n0x761757"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x761700 | 0x76171b | 7 |
| 1 | 0x76171c | 0x761743 | 10 |
| 2 | 0x761744 | 0x761757 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleDuckWhileShotsWhizzing * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| call_arg | callee: (ram, 0x760da4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    ProcessPed -->|"call"| SetDeleteCallback_callee
    ProcessPed_callee["ProcessPed"]
    ProcessPed -->|"call"| ProcessPed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x76172c` | No | Yes | BlendAnimation |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x761740` | No | Yes | SetDeleteCallback |
| `ProcessPed` | `CTaskSimpleDuck` | `0x760da4` | `0x761754` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8840b0` | — | — | INDIRECTION | No | Yes |
| `0x900520` | — | — | DATA | No | Yes |
| `0x93b308` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleDuckWhileShotsWhizzing::ProcessPed | CTaskSimpleDuckWhileShotsWhizzing | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleDuckWhileShotsWhizzing`

```mermaid
classDiagram
    class CTaskSimpleDuckWhileShotsWhizzing {
        CTaskSimpleDuck super_CTaskSimpleDuck
        CTaskSimpleDuckWhileShotsWhizzing()
        CTaskSimpleDuckWhileShotsWhizzing()
        virtual ~CTaskSimpleDuckWhileShotsWhizzing()
        virtual MakeAbortable()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b2b0`
