# Function: `emu_SwapAltRenderTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34fd48` |
| **Signature** | `void emu_SwapAltRenderTarget(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x34fd48` .. `0x34fd77` |

## Function Metadata

**Comment:**

EmuRenderTarget.cpp:371
DWARF DIE: 51d78
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34fd48
 * Signature: void emu_SwapAltRenderTarget(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_FlushAltRenderTarget @ 0x34f5b8 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* EmuRenderTarget.cpp:371
   DWARF DIE: 51d78
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_SwapAltRenderTarget(void)

{
  if (!flushedSinceSwap) {
    emu_FlushAltRenderTarget();
  }
  flushedSinceSwap = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34fd60` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0x991050, 1)` | Boolean NOT (logical negation) |
| 1 | `0x34fd60` | **CBRANCH** | `` | `(ram, 0x34fd68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x34fd64` | **CALL** | `` | `(ram, 0x34f5b8, 8)` | Direct function call |
| 3 | `0x34fd64` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x34fd6c` | **COPY** | `(ram, 0x991050, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x34fd74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x34fd74` | **COPY** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34fd48 | — |
| block_1 | BlockNode | B1 | 0x34fd64 | — |
| block_2 | BlockNode | B2 | 0x34fd68 | — |
| stmt_0 | StmtNode | assignment | 0x34fd60 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (ram, 0x991050, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x34fd60 | 1 |
| expr_3 | ExprNode | None (ram, 0x34fd68, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | call | 0x34fd64 | 2 |
| expr_5 | ExprNode | None (ram, 0x34f5b8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x34fd64 | 3 |
| expr_7 | ExprNode | (ram, 0x991050, 1) (ram, 0x991050, 1), (const, 0x19, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x34fd6c | 4 |
| expr_9 | ExprNode | (ram, 0x991050, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | return | 0x34fd74 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x34fd74 | 6 |
| expr_13 | ExprNode | (ram, 0x991050, 1) (ram, 0x991050, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34fd60 | (unique, 0x31300, 1) = bool_negate((ram, 0x991050, 1)) | (unique, 0x31300, 1) | (ram, 0x991050, 1) | inferred |
| 1 | 0x34fd60 | if ((unique, 0x31300, 1)) goto (ram, 0x34fd68, 1) |  | (ram, 0x34fd68, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x34fd64 | (ram, 0x34f5b8, 8)() |  | (ram, 0x34f5b8, 8) | inferred |
| 3 | 0x34fd64 | (ram, 0x991050, 1) = indirect((ram, 0x991050, 1), (const, 0x19, 4)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (const, 0x19, 4) | inferred |
| 4 | 0x34fd6c | (ram, 0x991050, 1) = copy((const, 0x0, 1)) | (ram, 0x991050, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x34fd74 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x34fd74 | (ram, 0x991050, 1) = copy((ram, 0x991050, 1)) | (ram, 0x991050, 1) | (ram, 0x991050, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x34fd48\n0x34fd60"]
    BB1["Block 1\n0x34fd64\n0x34fd64"]
    BB2["Block 2\n0x34fd68\n0x34fd74"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34fd48 | 0x34fd60 | 0 | 2 |
| 1 | 0x34fd64 | 0x34fd64 | 1 | 1 |
| 2 | 0x34fd68 | 0x34fd74 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x34fd48\n0x34fd63"]
    BB1["Block 1\n0x34fd64\n0x34fd67"]
    BB2["Block 2\n0x34fd68\n0x34fd77"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34fd48 | 0x34fd63 | 7 |
| 1 | 0x34fd64 | 0x34fd67 | 1 |
| 2 | 0x34fd68 | 0x34fd77 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34f5b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_SwapAltRenderTarget["emu_SwapAltRenderTarget"]
    emu_SwapAltRenderTarget_caller["emu_SwapAltRenderTarget"]
    emu_SwapAltRenderTarget_caller --> emu_SwapAltRenderTarget
    emu_FlushAltRenderTarget_callee["emu_FlushAltRenderTarget"]
    emu_SwapAltRenderTarget -->|"call"| emu_FlushAltRenderTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_SwapAltRenderTarget` | `—` | `0x31cfb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_FlushAltRenderTarget` | `—` | `0x34f5b8` | `0x34fd64` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f888` | — | — | DATA | No | Yes |
| `0x31cfbc` | emu_SwapAltRenderTarget | — | COMPUTED_CALL | Yes | Yes |
| `0x867738` | — | — | INDIRECTION | No | Yes |
| `0x88a968` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | emu_SwapAltRenderTarget | — | WRITE | Yes | Yes |
