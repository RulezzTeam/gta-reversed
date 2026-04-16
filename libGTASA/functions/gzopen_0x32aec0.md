# Function: `gzopen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32aec0` |
| **Signature** | `gzFile gzopen(char * path, char * mode)` |
| **Return Type** | `typedef gzFile voidp` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32aec0` .. `0x32aecf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32aec0
 * Signature: gzFile gzopen(char * path, char * mode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: gzopen @ 0x3b0298 | (global)
 * TYPE: typedef gzFile voidp | typedef gzFile voidp
 * TYPE: char * | char
 */

gzFile gzopen(char *path,char *mode)

{
  gzFile pvVar1;
  
  pvVar1 = gzopen(path,mode);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32aecc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3b0298, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32aecc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| path | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| mode | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| path | char * | 1 |
| mode | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar1 | typedef gzFile voidp | (register, 0x4000, 8) |
| path | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32aec0 | — |
| stmt_0 | StmtNode | call | 0x32aecc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3b0298, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32aecc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32aecc | (register, 0x4000, 8) = (ram, 0x3b0298, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3b0298, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32aecc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aec0\n0x32aecc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32aec0 | 0x32aecc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aec0\n0x32aecf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32aec0 | 0x32aecf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | path | char * |
| parameter | mode | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b0298, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    gzopen["gzopen"]
    nvGetSystemCapabilities_caller["nvGetSystemCapabilities"]
    nvGetSystemCapabilities_caller --> gzopen
    gzopen_callee["gzopen"]
    gzopen -->|"call"| gzopen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `nvGetSystemCapabilities` | `—` | `0x420860` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `gzopen` | `—` | `0x3b0298` | `0x32aecc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4211cc` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | gzopen | — | DATA | Yes | Yes |
