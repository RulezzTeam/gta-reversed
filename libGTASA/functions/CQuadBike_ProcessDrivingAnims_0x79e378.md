# Function: `ProcessDrivingAnims`

> **Qualified Name:** `CQuadBike::ProcessDrivingAnims`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79e378` |
| **Signature** | `void ProcessDrivingAnims(CQuadBike * this, CPed * pPed, bool8 playRadioAnim)` |
| **Return Type** | `void` |
| **Namespace** | `CQuadBike` |
| **Class** | `CQuadBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x79e378` .. `0x79e39f` |

## Function Metadata

**Comment:**

QuadBike.cpp:331
DWARF DIE: 117c690
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ProcessDrivingAnims(CQuadBike * this, CPed * pPed, bool8 playRadioAnim)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79e378
 * Qualified namespace: CQuadBike
 * Class / struct (namespace): CQuadBike
 * Signature: void ProcessDrivingAnims(CQuadBike * this, CPed * pPed, bool8 playRadioAnim)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessRiderAnims @ 0x319bf0 | CBike
 * TYPE: CQuadBike * | CQuadBike
 * TYPE: CPed * | CPed
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* QuadBike.cpp:331
   DWARF DIE: 117c690
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ProcessDrivingAnims(CQuadBike * this, CPed * pPed, bool8
   playRadioAnim) */

void __thiscall CQuadBike::ProcessDrivingAnims(CQuadBike *this,CPed *pPed,bool8 playRadioAnim)

{
  if (((byte)(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nFlags.
             field_0x2 >> 1 & 1) == 0) {
    CBike::ProcessRiderAnims(pPed,(CVehicle *)this,&this->RideAnimData,this->pBikeHandling,0);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79e37c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x79e37c` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x79e37c` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(unique, 0x1000000c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x79e37c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x79e37c` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x79e37c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x1000004c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x79e37c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x79e380` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x79e380` | **CBRANCH** | `` | `(ram, 0x79e39c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x79e380` | **INT_RIGHT** | `(unique, 0x10000009, 1)` | `(unique, 0x10000074, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x79e380` | **INT_AND** | `(unique, 0x1000000a, 1)` | `(unique, 0x10000009, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x79e380` | **CAST** | `(unique, 0x10000074, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 12 | `0x79e384` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x79e384` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x79e388` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x79e398` | **CALL** | `` | `(ram, 0x319bf0, 8), (register, 0x4008, 8), (unique, 0x10000075, 8), (...` | Direct function call |
| 16 | `0x79e398` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x79e398` | **CAST** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 18 | `0x79e39c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 48 | 62 | 14 |
| pPed | (register, 0x4008, 8) | ? | — | 22 | 22 | 0 |
| playRadioAnim | (register, 0x4010, 1) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CQuadBike * | 1 |
| pPed | CPed * | 1 |
| playRadioAnim | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79e378 | — |
| block_1 | BlockNode | B1 | 0x79e39c | — |
| block_2 | BlockNode | B2 | 0x79e384 | — |
| stmt_0 | StmtNode | load | 0x79e37c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x79e37c | 1 |
| expr_3 | ExprNode | (unique, 0x1000000c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x79e37c | 2 |
| expr_5 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x1000000c, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x79e37c | 3 |
| expr_7 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x79e37c | 4 |
| expr_9 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x79e37c | 5 |
| expr_11 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x1000004c, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x79e37c | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005c, 8), (const, 0x2, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x79e380 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000a, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x79e380 | 8 |
| expr_17 | ExprNode | None (ram, 0x79e39c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x79e380 | 9 |
| expr_19 | ExprNode | (unique, 0x10000009, 1) (unique, 0x10000074, 1), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x79e380 | 10 |
| expr_21 | ExprNode | (unique, 0x1000000a, 1) (unique, 0x10000009, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x79e380 | 11 |
| expr_23 | ExprNode | (unique, 0x10000074, 1) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | load | 0x79e384 | 12 |
| expr_25 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x79e384 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xbc8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x79e388 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xbd0, 8) | — | — |
| stmt_30 | StmtNode | call | 0x79e398 | 15 |
| expr_31 | ExprNode | None (ram, 0x319bf0, 8), (register, 0x4008, 8), (unique, 0x10000075, 8), (uni... | — | — |
| stmt_32 | StmtNode | return | 0x79e398 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x79e398 | 17 |
| expr_35 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | return | 0x79e39c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79e37c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x79e37c | (unique, 0x1000000c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x79e37c | (unique, 0x1000002c, 8) = ptrsub((unique, 0x1000000c, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (unique, 0x1000000c, 8), (const, 0x0, 8) | inferred |
| 3 | 0x79e37c | (unique, 0x1000003c, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 4 | 0x79e37c | (unique, 0x1000004c, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 5 | 0x79e37c | (unique, 0x1000005c, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x28, 8)) | (unique, 0x1000005c, 8) | (unique, 0x1000004c, 8), (const, 0x28, 8) | inferred |
| 6 | 0x79e37c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005c, 8), (const, 0x2, 8) | inferred |
| 7 | 0x79e380 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000000a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000000a, 1), (const, 0x0, 1) | inferred |
| 8 | 0x79e380 | if ((unique, 0x30c00, 1)) goto (ram, 0x79e39c, 1) |  | (ram, 0x79e39c, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x79e380 | (unique, 0x10000009, 1) = int_right((unique, 0x10000074, 1), (const, 0x1, 4)) | (unique, 0x10000009, 1) | (unique, 0x10000074, 1), (const, 0x1, 4) | inferred |
| 10 | 0x79e380 | (unique, 0x1000000a, 1) = int_and((unique, 0x10000009, 1), (const, 0x1, 1)) | (unique, 0x1000000a, 1) | (unique, 0x10000009, 1), (const, 0x1, 1) | inferred |
| 11 | 0x79e380 | (unique, 0x10000074, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000074, 1) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x79e384 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x79e384 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 14 | 0x79e388 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xbd0, 8) | inferred |
| 15 | 0x79e398 | (ram, 0x319bf0, 8)((register, 0x4008, 8), (unique, 0x10000075, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (const, 0x0, 2)) |  | (ram, 0x319bf0, 8), (register, 0x4008, 8), (unique, 0x10000075, 8),... | inferred |
| 16 | 0x79e398 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x79e398 | (unique, 0x10000075, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x79e39c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x79e378\n0x79e380"]
    BB1["Block 1\n0x79e39c\n0x79e39c"]
    BB2["Block 2\n0x79e384\n0x79e398"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79e378 | 0x79e380 | 0 | 2 |
| 1 | 0x79e39c | 0x79e39c | 1 | 0 |
| 2 | 0x79e384 | 0x79e398 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x79e378\n0x79e383"]
    BB1["Block 1\n0x79e384\n0x79e39b"]
    BB2["Block 2\n0x79e39c\n0x79e39f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79e378 | 0x79e383 | 3 |
| 1 | 0x79e384 | 0x79e39b | 6 |
| 2 | 0x79e39c | 0x79e39f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CQuadBike * |
| parameter | pPed | CPed * |
| parameter | playRadioAnim | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319bf0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessDrivingAnims["ProcessDrivingAnims"]
    ProcessRiderAnims_callee["ProcessRiderAnims"]
    ProcessDrivingAnims -->|"call"| ProcessRiderAnims_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessRiderAnims` | `CBike` | `0x319bf0` | `0x79e398` | No | Yes | ProcessRiderAnims |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8854c8` | — | — | INDIRECTION | No | Yes |
| `0x905b58` | — | — | DATA | No | Yes |
| `0x93cd30` | — | — | DATA | No | Yes |

## Class Context: `CQuadBike`

```mermaid
classDiagram
    class CQuadBike {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CQuadBike()
        CQuadBike()
        virtual ~CQuadBike()
        virtual ~CQuadBike()
        virtual SetupSuspensionLines()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93cba8`
