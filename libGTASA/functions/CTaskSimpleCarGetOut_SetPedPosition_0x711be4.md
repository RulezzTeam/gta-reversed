# Function: `SetPedPosition`

> **Qualified Name:** `CTaskSimpleCarGetOut::SetPedPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x711be4` |
| **Signature** | `bool SetPedPosition(CTaskSimpleCarGetOut * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarGetOut` |
| **Class** | `CTaskSimpleCarGetOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x711be4` .. `0x711c27` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:3250
DWARF DIE: f28486
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool SetPedPosition(CTaskSimpleCarGetOut * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x711be4
 * Qualified namespace: CTaskSimpleCarGetOut
 * Class / struct (namespace): CTaskSimpleCarGetOut
 * Signature: bool SetPedPosition(CTaskSimpleCarGetOut * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPedPositionInCar @ 0x330cf0 | CPed
 * CALLEE: ProcessPed @ 0x320870 | CTaskUtilityLineUpPedWithCar
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CTaskSimpleCarGetOut * | CTaskSimpleCarGetOut
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:3250
   DWARF DIE: f28486
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool SetPedPosition(CTaskSimpleCarGetOut * this, CPed * pPed) */

bool __thiscall CTaskSimpleCarGetOut::SetPedPosition(CTaskSimpleCarGetOut *this,CPed *pPed)

{
  CAnimBlendAssociation *pAnim;
  
  pAnim = this->m_pAnim;
  if ((pAnim == (CAnimBlendAssociation *)0x0) || (pAnim->m_fBlendAmount == 0.0)) {
    CPed::SetPedPositionInCar(pPed);
  }
  else {
    CTaskUtilityLineUpPedWithCar::ProcessPed(this->m_pUtility,pPed,this->m_pTargetVehicle,pAnim);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x711bec` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x711bec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x711bf0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x711bf0` | **CBRANCH** | `` | `(ram, 0x711c00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x711bf4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x711bf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x711bf8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 7 | `0x711bfc` | **CBRANCH** | `` | `(ram, 0x711c0c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 8 | `0x711c04` | **CALL** | `` | `(ram, 0x330cf0, 8), (register, 0x4008, 8)` | Direct function call |
| 9 | `0x711c08` | **BRANCH** | `` | `(ram, 0x711c1c, 1)` | Unconditional jump to target address |
| 10 | `0x711c0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x711c0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x711c10` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x711c10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x711c18` | **CALL** | `` | `(ram, 0x320870, 8), (register, 0x4040, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 15 | `0x711c24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x711c24` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_EQUAL | Floating-point equality comparison |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAnim | (register, 0x4018, 8) | ? | — | 8 | 147 | 139 |
| this | (register, 0x4000, 8) | ? | — | 146 | 149 | 3 |
| pPed | (register, 0x4008, 8) | ? | — | 34 | 52 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarGetOut * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x711be4 | — |
| block_1 | BlockNode | B1 | 0x711bf4 | — |
| block_2 | BlockNode | B2 | 0x711c0c | — |
| block_3 | BlockNode | B3 | 0x711c00 | — |
| block_4 | BlockNode | B4 | 0x711c1c | — |
| stmt_0 | StmtNode | load | 0x711bec | 0 |
| expr_1 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x711bec | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x711bf0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x711bf0 | 3 |
| expr_7 | ExprNode | None (ram, 0x711c00, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x711bf4 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x711bf4 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x711bf8 | 6 |
| expr_13 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x711bfc | 7 |
| expr_15 | ExprNode | None (ram, 0x711c0c, 1), (register, 0x101, 1) | — | — |
| stmt_16 | StmtNode | call | 0x711c04 | 8 |
| expr_17 | ExprNode | None (ram, 0x330cf0, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x711c08 | 9 |
| expr_19 | ExprNode | None (ram, 0x711c1c, 1) | — | — |
| stmt_20 | StmtNode | load | 0x711c0c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x711c0c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_24 | StmtNode | load | 0x711c10 | 12 |
| expr_25 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x711c10 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | call | 0x711c18 | 14 |
| expr_29 | ExprNode | None (ram, 0x320870, 8), (register, 0x4040, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_30 | StmtNode | return | 0x711c24 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x711c24 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x711bec | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x711bec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x711bf0 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 3 | 0x711bf0 | if ((unique, 0x31600, 1)) goto (ram, 0x711c00, 1) |  | (ram, 0x711c00, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x711bf4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x711bf4 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x30, 8) | inferred |
| 6 | 0x711bf8 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x711bfc | if ((register, 0x101, 1)) goto (ram, 0x711c0c, 1) |  | (ram, 0x711c0c, 1), (register, 0x101, 1) | inferred |
| 8 | 0x711c04 | (ram, 0x330cf0, 8)((register, 0x4008, 8)) |  | (ram, 0x330cf0, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x711c08 | branch((ram, 0x711c1c, 1)) |  | (ram, 0x711c1c, 1) | inferred |
| 10 | 0x711c0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x711c0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 12 | 0x711c10 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x711c10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x711c18 | (ram, 0x320870, 8)((register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x320870, 8), (register, 0x4040, 8), (register, 0x4008, 8), (... | inferred |
| 15 | 0x711c24 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x711c24 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x711be4\n0x711bf0"]
    BB1["Block 1\n0x711bf4\n0x711bfc"]
    BB2["Block 2\n0x711c0c\n0x711c18"]
    BB3["Block 3\n0x711c00\n0x711c08"]
    BB4["Block 4\n0x711c1c\n0x711c24"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x711be4 | 0x711bf0 | 0 | 2 |
| 1 | 0x711bf4 | 0x711bfc | 1 | 2 |
| 2 | 0x711c0c | 0x711c18 | 1 | 1 |
| 3 | 0x711c00 | 0x711c08 | 2 | 1 |
| 4 | 0x711c1c | 0x711c24 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x711be4\n0x711bf3"]
    BB1["Block 1\n0x711bf4\n0x711bff"]
    BB2["Block 2\n0x711c00\n0x711c0b"]
    BB3["Block 3\n0x711c0c\n0x711c1b"]
    BB4["Block 4\n0x711c1c\n0x711c27"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x711be4 | 0x711bf3 | 4 |
| 1 | 0x711bf4 | 0x711bff | 3 |
| 2 | 0x711c00 | 0x711c0b | 3 |
| 3 | 0x711c0c | 0x711c1b | 4 |
| 4 | 0x711c1c | 0x711c27 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarGetOut * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330cf0, 8) |
| call_arg | callee: (ram, 0x320870, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetPedPosition["SetPedPosition"]
    SetPedPositionInCar_callee["SetPedPositionInCar"]
    SetPedPosition -->|"call"| SetPedPositionInCar_callee
    ProcessPed_callee["ProcessPed"]
    SetPedPosition -->|"call"| ProcessPed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPedPositionInCar` | `CPed` | `0x330cf0` | `0x711c04` | No | Yes | SetPedPositionInCar |
| `ProcessPed` | `CTaskUtilityLineUpPedWithCar` | `0x320870` | `0x711c18` | No | Yes | ProcessPed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8811d8` | — | — | INDIRECTION | No | Yes |
| `0x8f4278` | — | — | DATA | No | Yes |
| `0x937230` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CTaskSimpleCarGetOut::SetPedPosition | CTaskSimpleCarGetOut | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarGetOut`

```mermaid
classDiagram
    class CTaskSimpleCarGetOut {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bHasDoorToOpen
        CAnimBlendAssociation * m_pAnim
        bool m_bIsUpsideDown
        CTaskSimpleCarGetOut()
        CTaskSimpleCarGetOut()
        virtual ~CTaskSimpleCarGetOut()
        virtual ~CTaskSimpleCarGetOut()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9371d0`
