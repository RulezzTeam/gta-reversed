# Function: `ForceStopMove`

> **Qualified Name:** `CTaskSimpleDuck::ForceStopMove`

| Property | Value |
| -------- | ----- |
| **Address** | `0x761404` |
| **Signature** | `void ForceStopMove(CTaskSimpleDuck * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleDuck` |
| **Class** | `CTaskSimpleDuck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x761404` .. `0x761413` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:1971
DWARF DIE: 10692d4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ForceStopMove(CTaskSimpleDuck * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x761404
 * Qualified namespace: CTaskSimpleDuck
 * Class / struct (namespace): CTaskSimpleDuck
 * Signature: void ForceStopMove(CTaskSimpleDuck * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 */

/* TaskSecondary.cpp:1971
   DWARF DIE: 10692d4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ForceStopMove(CTaskSimpleDuck * this) */

void __thiscall CTaskSimpleDuck::ForceStopMove(CTaskSimpleDuck *this)

{
  this->m_bIsInControl = true;
  (this->m_vecMoveCommand).y = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x761408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1 | `0x761408` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x76140c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x76140c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x76140c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x761410` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 14 | 15 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDuck * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x761404 | — |
| stmt_0 | StmtNode | store | 0x761408 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x761408 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2b, 8) | — | — |
| stmt_4 | StmtNode | store | 0x76140c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x76140c | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x76140c | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000008, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | return | 0x761410 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x761408 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 1 | 0x761408 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2b, 8) | inferred |
| 2 | 0x76140c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 3 | 0x76140c | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 4 | 0x76140c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000008, 8), (const, 0x4, 8) | inferred |
| 5 | 0x761410 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x761404\n0x761410"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x761404 | 0x761410 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x761404\n0x761413"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x761404 | 0x761413 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDuck * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ForceStopMove["ForceStopMove"]
    ForceStopMove_caller["ForceStopMove"]
    ForceStopMove_caller --> ForceStopMove
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ForceStopMove` | `CTaskSimpleDuck` | `0x3266f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944428` | — | — | DATA | No | Yes |
| `0x3266fc` | CTaskSimpleDuck::ForceStopMove | CTaskSimpleDuck | COMPUTED_CALL | Yes | Yes |
| `0x884070` | — | — | INDIRECTION | No | Yes |
| `0x900438` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleDuck`

```mermaid
classDiagram
    class CTaskSimpleDuck {
        CTaskSimple super_CTaskSimple
        uint32 m_nStartTime
        uint16 m_nLengthOfDuck
        int16 m_nShotWhizzingCounter
        CAnimBlendAssociation * m_pDuckAnim
        ControlDuckMove()
        CanPedDuck()
        SetControlType()
        AbortBecauseOfOtherDuck()
        ForceStopMove()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b248`
