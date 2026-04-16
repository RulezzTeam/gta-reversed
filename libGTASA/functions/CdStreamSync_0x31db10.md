# Function: `CdStreamSync`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31db10` |
| **Signature** | `int CdStreamSync(int cid)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31db10` .. `0x31db1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31db10
 * Signature: int CdStreamSync(int cid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CdStreamSync @ 0x48ae10 | (global)
 * TYPE: int | int
 */

int CdStreamSync(int cid)

{
  int iVar1;
  
  iVar1 = CdStreamSync(cid);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31db1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x48ae10, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31db1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31db1c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| cid | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cid | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| cid | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31db10 | — |
| stmt_0 | StmtNode | call | 0x31db1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x48ae10, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31db1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31db1c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31db1c | (register, 0x4000, 4) = (ram, 0x48ae10, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x48ae10, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31db1c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31db1c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31db10\n0x31db1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31db10 | 0x31db1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31db10\n0x31db1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31db10 | 0x31db1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cid | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48ae10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CdStreamSync["CdStreamSync"]
    GetDiscInDrive_caller["GetDiscInDrive"]
    GetDiscInDrive_caller --> CdStreamSync
    FlushChannels_caller["FlushChannels"]
    FlushChannels_caller --> CdStreamSync
    LoadAllRequestedModels_caller["LoadAllRequestedModels"]
    LoadAllRequestedModels_caller --> CdStreamSync
    CdStreamSync_callee["CdStreamSync"]
    CdStreamSync -->|"call"| CdStreamSync_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetDiscInDrive` | `CStreaming` | `0x494648` |
| `FlushChannels` | `CStreaming` | `0x496d1c` |
| `LoadAllRequestedModels` | `CStreaming` | `0x496b28` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CdStreamSync` | `—` | `0x48ae10` | `0x31db1c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x496dec` | CStreaming::FlushChannels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496e24` | CStreaming::FlushChannels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49468c` | CStreaming::GetDiscInDrive | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496c48` | CStreaming::LoadAllRequestedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CdStreamSync | — | DATA | Yes | Yes |
