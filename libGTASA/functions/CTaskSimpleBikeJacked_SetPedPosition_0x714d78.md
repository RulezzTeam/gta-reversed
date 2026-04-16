# Function: `SetPedPosition`

> **Qualified Name:** `CTaskSimpleBikeJacked::SetPedPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x714d78` |
| **Signature** | `bool SetPedPosition(CTaskSimpleBikeJacked * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleBikeJacked` |
| **Class** | `CTaskSimpleBikeJacked` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x714d78` .. `0x714da3` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:5564
DWARF DIE: f2c179
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool SetPedPosition(CTaskSimpleBikeJacked * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x714d78
 * Qualified namespace: CTaskSimpleBikeJacked
 * Class / struct (namespace): CTaskSimpleBikeJacked
 * Signature: bool SetPedPosition(CTaskSimpleBikeJacked * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPedPositionInCar @ 0x330cf0 | CPed
 * TYPE: CTaskSimpleBikeJacked * | CTaskSimpleBikeJacked
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:5564
   DWARF DIE: f2c179
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool SetPedPosition(CTaskSimpleBikeJacked * this, CPed * pPed) */

bool __thiscall CTaskSimpleBikeJacked::SetPedPosition(CTaskSimpleBikeJacked *this,CPed *pPed)

{
  if ((pPed->m_pMyVehicle != (CVehicle *)0x0) && (((pPed->m_nPedFlags).field_0x1 & 1) != 0)) {
    CPed::SetPedPositionInCar(pPed);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x714d78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x714d78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x714d7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x714d7c` | **CBRANCH** | `` | `(ram, 0x714d9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x714d80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x714d80` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x714d80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x714d84` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000011, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x714d84` | **CBRANCH** | `` | `(ram, 0x714d9c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x714d84` | **INT_AND** | `(unique, 0x10000011, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x714d94` | **CALL** | `` | `(ram, 0x330cf0, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x714da0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x714da0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | 21 | 69 | 48 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleBikeJacked * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 31 | Edges: 30

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x714d78 | — |
| block_1 | BlockNode | B1 | 0x714d80 | — |
| block_2 | BlockNode | B2 | 0x714d88 | — |
| block_3 | BlockNode | B3 | 0x714d9c | — |
| stmt_0 | StmtNode | load | 0x714d78 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x714d78 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x714d7c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x714d7c | 3 |
| expr_7 | ExprNode | None (ram, 0x714d9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x714d80 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x714d80 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x714d80 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001c, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x714d84 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000011, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x714d84 | 8 |
| expr_17 | ExprNode | None (ram, 0x714d9c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x714d84 | 9 |
| expr_19 | ExprNode | (unique, 0x10000011, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | call | 0x714d94 | 10 |
| expr_21 | ExprNode | None (ram, 0x330cf0, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | return | 0x714da0 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x714da0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x714d78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x714d78 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 2 | 0x714d7c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x714d7c | if ((unique, 0x31600, 1)) goto (ram, 0x714d9c, 1) |  | (ram, 0x714d9c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x714d80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x714d80 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000001c, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 6 | 0x714d80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001c, 8), (const, 0x1, 8) | inferred |
| 7 | 0x714d84 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000011, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000011, 1), (const, 0x0, 1) | inferred |
| 8 | 0x714d84 | if ((unique, 0x30c00, 1)) goto (ram, 0x714d9c, 1) |  | (ram, 0x714d9c, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x714d84 | (unique, 0x10000011, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000011, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 10 | 0x714d94 | (ram, 0x330cf0, 8)((register, 0x4008, 8)) |  | (ram, 0x330cf0, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x714da0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x714da0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x714d78\n0x714d7c"]
    BB1["Block 1\n0x714d80\n0x714d84"]
    BB2["Block 2\n0x714d88\n0x714d98"]
    BB3["Block 3\n0x714d9c\n0x714da0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x714d78 | 0x714d7c | 0 | 2 |
| 1 | 0x714d80 | 0x714d84 | 1 | 2 |
| 2 | 0x714d88 | 0x714d98 | 1 | 1 |
| 3 | 0x714d9c | 0x714da0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x714d78\n0x714d7f"]
    BB1["Block 1\n0x714d80\n0x714d87"]
    BB2["Block 2\n0x714d88\n0x714d9b"]
    BB3["Block 3\n0x714d9c\n0x714da3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x714d78 | 0x714d7f | 2 |
| 1 | 0x714d80 | 0x714d87 | 2 |
| 2 | 0x714d88 | 0x714d9b | 5 |
| 3 | 0x714d9c | 0x714da3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleBikeJacked * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330cf0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetPedPosition["SetPedPosition"]
    SetPedPositionInCar_callee["SetPedPositionInCar"]
    SetPedPosition -->|"call"| SetPedPositionInCar_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPedPositionInCar` | `CPed` | `0x330cf0` | `0x714d94` | No | Yes | SetPedPositionInCar |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8813f8` | — | — | INDIRECTION | No | Yes |
| `0x8f4b60` | — | — | DATA | No | Yes |
| `0x9375f8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleBikeJacked`

```mermaid
classDiagram
    class CTaskSimpleBikeJacked {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        AnimationId m_nFinishAnim
        CVehicle * m_pTargetVehicle
        CTaskSimpleBikeJacked()
        CTaskSimpleBikeJacked()
        virtual ~CTaskSimpleBikeJacked()
        virtual ~CTaskSimpleBikeJacked()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937598`
