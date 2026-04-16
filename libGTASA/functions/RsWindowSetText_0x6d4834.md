# Function: `RsWindowSetText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d4834` |
| **Signature** | `void RsWindowSetText(RwChar * text)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x6d4834` .. `0x6d4837` |

## Function Metadata

**Comment:**

skeleton.cpp:206
DWARF DIE: e67155
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d4834
 * Signature: void RsWindowSetText(RwChar * text)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_SystemSetEmulatorTitle @ 0x41e0e0 | (global)
 * TYPE: RwChar * | RwChar
 */

/* skeleton.cpp:206
   DWARF DIE: e67155
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RsWindowSetText(RwChar *text)

{
  OS_SystemSetEmulatorTitle((char *)text);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32612c` | **CALL** | `` | `(ram, 0x41e0e0, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x32612c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x32612c` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| text | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| text | RwChar * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326120 | — |
| stmt_0 | StmtNode | call | 0x32612c | 0 |
| expr_1 | ExprNode | None (ram, 0x41e0e0, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32612c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x32612c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32612c | (ram, 0x41e0e0, 8)((unique, 0x10000009, 8)) |  | (ram, 0x41e0e0, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x32612c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x32612c | (unique, 0x10000009, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326120\n0x6d4834"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326120 | 0x6d4834 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4834\n0x6d4837"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d4834 | 0x6d4837 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | text | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41e0e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RsWindowSetText["RsWindowSetText"]
    OS_SystemSetEmulatorTitle_callee["OS_SystemSetEmulatorTitle"]
    RsWindowSetText -->|"call"| OS_SystemSetEmulatorTitle_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_SystemSetEmulatorTitle` | `—` | `0x41e0e0` | `0x32612c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e830` | — | — | INDIRECTION | No | Yes |
| `0x8e9968` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x326120` | OS_SystemSetEmulatorTitle | RsWindowSetText | — | UNCONDITIONAL_JUMP | No | Yes |
