# Function: `UpdateInput`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80aba8` |
| **Signature** | `void UpdateInput(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x80aba8` .. `0x80abaf` |

## Function Metadata

**Comment:**

osw.cpp:1096
DWARF DIE: 1350f12
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80aba8
 * Signature: void UpdateInput(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LIB_InputUpdate @ 0x31db80 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* osw.cpp:1096
   DWARF DIE: 1350f12
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void UpdateInput(void)

{
  LIB_InputUpdate(1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80abac` | **CALL** | `` | `(ram, 0x31db80, 8), (const, 0x1, 4)` | Direct function call |
| 1 | `0x80abac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x80aba8 | — |
| stmt_0 | StmtNode | call | 0x80abac | 0 |
| expr_1 | ExprNode | None (ram, 0x31db80, 8), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | return | 0x80abac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80abac | (ram, 0x31db80, 8)((const, 0x1, 4)) |  | (ram, 0x31db80, 8), (const, 0x1, 4) | inferred |
| 1 | 0x80abac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x80aba8\n0x80abac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80aba8 | 0x80abac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x80aba8\n0x80abaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80aba8 | 0x80abaf | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31db80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateInput["UpdateInput"]
    UpdateInput_caller["UpdateInput"]
    UpdateInput_caller --> UpdateInput
    LIB_InputUpdate_callee["LIB_InputUpdate"]
    UpdateInput -->|"call"| LIB_InputUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateInput` | `—` | `0x32d4f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LIB_InputUpdate` | `—` | `0x31db80` | `0x80abac` | No | Yes | LIB_InputUpdate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947b28` | — | — | DATA | No | Yes |
| `0x32d4fc` | UpdateInput | — | COMPUTED_CALL | Yes | Yes |
| `0x887db0` | — | — | INDIRECTION | No | Yes |
| `0x910cb8` | — | — | DATA | No | Yes |
