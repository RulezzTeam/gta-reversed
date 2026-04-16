# Function: `ES2BindActiveTextures`

| Property | Value |
| -------- | ----- |
| **Address** | `0x365434` |
| **Signature** | `void ES2BindActiveTextures(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x365434` .. `0x365437` |

## Function Metadata

**Comment:**

RQES2Texture.cpp:291
DWARF DIE: b678b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x365434
 * Signature: void ES2BindActiveTextures(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BindActiveTextures @ 0x3669dc | ES2Texture
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* RQES2Texture.cpp:291
   DWARF DIE: b678b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void ES2BindActiveTextures(void)

{
  ES2Texture::BindActiveTextures();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3195dc` | **CALL** | `` | `(ram, 0x3669dc, 8)` | Direct function call |
| 1 | `0x3195dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3195d0 | — |
| stmt_0 | StmtNode | call | 0x3195dc | 0 |
| expr_1 | ExprNode | None (ram, 0x3669dc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3195dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3195dc | (ram, 0x3669dc, 8)() |  | (ram, 0x3669dc, 8) | inferred |
| 1 | 0x3195dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3195d0\n0x365434"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3195d0 | 0x365434 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x365434\n0x365437"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x365434 | 0x365437 | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3669dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ES2BindActiveTextures["ES2BindActiveTextures"]
    ES2BindActiveTextures_caller["ES2BindActiveTextures"]
    ES2BindActiveTextures_caller --> ES2BindActiveTextures
    BindActiveTextures_callee["BindActiveTextures"]
    ES2BindActiveTextures -->|"call"| BindActiveTextures_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ES2BindActiveTextures` | `—` | `0x330ea0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BindActiveTextures` | `ES2Texture` | `0x3669dc` | `0x3195dc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949800` | — | — | DATA | No | Yes |
| `0x330eac` | ES2BindActiveTextures | — | COMPUTED_CALL | Yes | Yes |
| `0x8684d0` | — | — | INDIRECTION | No | Yes |
| `0x88dda8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3195d0` | ES2Texture::BindActiveTextures | ES2BindActiveTextures | — | UNCONDITIONAL_JUMP | No | Yes |
