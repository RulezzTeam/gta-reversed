# Function: `RtAnimInterpolatorDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38844c` |
| **Signature** | `void RtAnimInterpolatorDestroy(RtAnimInterpolator * anim)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x38844c` .. `0x38845f` |

## Function Metadata

**Comment:**

rtanim.cpp:887
DWARF DIE: 15adca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38844c
 * Signature: void RtAnimInterpolatorDestroy(RtAnimInterpolator * anim)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: RtAnimInterpolator * | RtAnimInterpolator
 */

/* rtanim.cpp:887
   DWARF DIE: 15adca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RtAnimInterpolatorDestroy(RtAnimInterpolator *anim)

{
                    /* WARNING: Could not recover jumptable at 0x0038845c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((long)RwEngineInstance + 0x250))();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x388458` | **INT_ADD** | `(unique, 0x10000011, 8)` | `(unique, 0x10000009, 8), (const, 0x250, 8)` | Integer addition |
| 1 | `0x388458` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x388458` | **CAST** | `(unique, 0x10000009, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x388458` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 4 | `0x38845c` | **CALLIND** | `` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x38845c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 6 | `0x38845c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x38845c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| anim | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| anim | RtAnimInterpolator * | 1 |

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38844c | — |
| stmt_0 | StmtNode | assignment | 0x388458 | 0 |
| expr_1 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000009, 8), (const, 0x250, 8) | — | — |
| stmt_2 | StmtNode | load | 0x388458 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x388458 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x388458 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000011, 8) | — | — |
| stmt_8 | StmtNode | call | 0x38845c | 4 |
| expr_9 | ExprNode | None (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | return | 0x38845c | 5 |
| expr_11 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x38845c | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x38845c | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x388458 | (unique, 0x10000011, 8) = (unique, 0x10000009, 8) + (const, 0x250, 8) | (unique, 0x10000011, 8) | (unique, 0x10000009, 8), (const, 0x250, 8) | exact |
| 1 | 0x388458 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x388458 | (unique, 0x10000009, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000009, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x388458 | (unique, 0xc200, 8) = cast((unique, 0x10000011, 8)) | (unique, 0xc200, 8) | (unique, 0x10000011, 8) | inferred |
| 4 | 0x38845c | (register, 0x4008, 8)() |  | (register, 0x4008, 8) | inferred |
| 5 | 0x38845c | return  |  | (const, 0x1, 4) | inferred |
| 6 | 0x38845c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8, 4) | inferred |
| 7 | 0x38845c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x38844c\n0x38845c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38844c | 0x38845c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x38844c\n0x38845f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38844c | 0x38845f | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | anim | RtAnimInterpolator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    RtAnimInterpolatorDestroy["RtAnimInterpolatorDestroy"]
    RtAnimInterpolatorDestroy_caller["RtAnimInterpolatorDestroy"]
    RtAnimInterpolatorDestroy_caller --> RtAnimInterpolatorDestroy
    None_callee[""]
    RtAnimInterpolatorDestroy --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtAnimInterpolatorDestroy` | `—` | `0x331340` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x38845c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949a50` | — | — | DATA | No | Yes |
| `0x33134c` | RtAnimInterpolatorDestroy | — | COMPUTED_CALL | Yes | Yes |
| `0x8699e8` | — | — | INDIRECTION | No | Yes |
| `0x8930e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | RtAnimInterpolatorDestroy | — | DATA | Yes | Yes |
