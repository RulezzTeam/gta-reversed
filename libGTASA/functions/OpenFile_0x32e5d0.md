# Function: `OpenFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e5d0` |
| **Signature** | `u_native OpenFile(char * pFilename, char * pReadString)` |
| **Return Type** | `typedef u_native ulong` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e5d0` .. `0x32e5df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e5d0
 * Signature: u_native OpenFile(char * pFilename, char * pReadString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OpenFile @ 0x540728 | (global)
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: char * | char
 */

u_native OpenFile(char *pFilename,char *pReadString)

{
  u_native uVar1;
  
  uVar1 = OpenFile(pFilename,pReadString);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e5dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x540728, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32e5dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pFilename | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pReadString | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFilename | char * | 1 |
| pReadString | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef u_native ulong | (register, 0x4000, 8) |
| pFilename | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e5d0 | — |
| stmt_0 | StmtNode | call | 0x32e5dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x540728, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32e5dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e5dc | (register, 0x4000, 8) = (ram, 0x540728, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x540728, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32e5dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e5d0\n0x32e5dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e5d0 | 0x32e5dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e5d0\n0x32e5df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e5d0 | 0x32e5df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFilename | char * |
| parameter | pReadString | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x540728, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OpenFile["OpenFile"]
    LoadFxProject_caller["LoadFxProject"]
    LoadFxProject_caller --> OpenFile
    OpenFile_callee["OpenFile"]
    OpenFile -->|"call"| OpenFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadFxProject` | `FxManager_c` | `0x659658` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OpenFile` | `—` | `0x540728` | `0x32e5dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x659770` | FxManager_c::LoadFxProject | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | OpenFile | — | DATA | Yes | Yes |
