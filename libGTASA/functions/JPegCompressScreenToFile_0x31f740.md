# Function: `JPegCompressScreenToFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f740` |
| **Signature** | `void JPegCompressScreenToFile(RwCamera * pCamera, char * pFilename)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f740` .. `0x31f74f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f740
 * Signature: void JPegCompressScreenToFile(RwCamera * pCamera, char * pFilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: JPegCompressScreenToFile @ 0x673e9c | (global)
 * TYPE: RwCamera * | RwCamera
 * TYPE: char * | char
 */

void JPegCompressScreenToFile(RwCamera *pCamera,char *pFilename)

{
  JPegCompressScreenToFile(pCamera,pFilename);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f74c` | **CALL** | `` | `(ram, 0x673e9c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31f74c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCamera | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pFilename | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCamera | RwCamera * | 1 |
| pFilename | char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f740 | — |
| stmt_0 | StmtNode | call | 0x31f74c | 0 |
| expr_1 | ExprNode | None (ram, 0x673e9c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f74c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f74c | (ram, 0x673e9c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x673e9c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31f74c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f740\n0x31f74c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f740 | 0x31f74c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f740\n0x31f74f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f740 | 0x31f74f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCamera | RwCamera * |
| parameter | pFilename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x673e9c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    JPegCompressScreenToFile["JPegCompressScreenToFile"]
    Render_caller["Render"]
    Render_caller --> JPegCompressScreenToFile
    JPegCompressScreenToFile_callee["JPegCompressScreenToFile"]
    JPegCompressScreenToFile -->|"call"| JPegCompressScreenToFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CPostEffects` | `0x7d72dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `JPegCompressScreenToFile` | `—` | `0x673e9c` | `0x31f74c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d7e30` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | JPegCompressScreenToFile | — | DATA | Yes | Yes |
