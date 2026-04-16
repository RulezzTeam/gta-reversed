# Function: `RsTerminate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d4ba0` |
| **Signature** | `void RsTerminate(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x6d4ba0` .. `0x6d4ba3` |

## Function Metadata

**Comment:**

skeleton.cpp:829
DWARF DIE: e67728
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d4ba0
 * Signature: void RsTerminate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: psTerminate @ 0x80ab20 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* skeleton.cpp:829
   DWARF DIE: e67728
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RsTerminate(void)

{
  psTerminate();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32179c` | **CALL** | `` | `(ram, 0x80ab20, 8)` | Direct function call |
| 1 | `0x32179c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x321790 | — |
| stmt_0 | StmtNode | call | 0x32179c | 0 |
| expr_1 | ExprNode | None (ram, 0x80ab20, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32179c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32179c | (ram, 0x80ab20, 8)() |  | (ram, 0x80ab20, 8) | inferred |
| 1 | 0x32179c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321790\n0x6d4ba0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321790 | 0x6d4ba0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4ba0\n0x6d4ba3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d4ba0 | 0x6d4ba3 | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80ab20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RsTerminate["RsTerminate"]
    psTerminate_callee["psTerminate"]
    RsTerminate -->|"call"| psTerminate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `psTerminate` | `—` | `0x80ab20` | `0x32179c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e8c8` | — | — | INDIRECTION | No | Yes |
| `0x8e9b58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x321790` | psTerminate | RsTerminate | — | UNCONDITIONAL_JUMP | No | Yes |
