# Function: `CdStreamGetStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ad40` |
| **Signature** | `int CdStreamGetStatus(int cid)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ad40` .. `0x32ad4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ad40
 * Signature: int CdStreamGetStatus(int cid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CdStreamGetStatus @ 0x48ada4 | (global)
 * TYPE: int | int
 */

int CdStreamGetStatus(int cid)

{
  int iVar1;
  
  iVar1 = CdStreamGetStatus(cid);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ad4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x48ada4, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32ad4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32ad4c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x32ad40 | — |
| stmt_0 | StmtNode | call | 0x32ad4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x48ada4, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32ad4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32ad4c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ad4c | (register, 0x4000, 4) = (ram, 0x48ada4, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x48ada4, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32ad4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32ad4c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ad40\n0x32ad4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ad40 | 0x32ad4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ad40\n0x32ad4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ad40 | 0x32ad4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cid | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48ada4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CdStreamGetStatus["CdStreamGetStatus"]
    RetryLoadFile_caller["RetryLoadFile"]
    RetryLoadFile_caller --> CdStreamGetStatus
    GetDiscInDrive_caller["GetDiscInDrive"]
    GetDiscInDrive_caller --> CdStreamGetStatus
    ProcessLoadingChannel_caller["ProcessLoadingChannel"]
    ProcessLoadingChannel_caller --> CdStreamGetStatus
    CdStreamGetStatus_callee["CdStreamGetStatus"]
    CdStreamGetStatus -->|"call"| CdStreamGetStatus_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RetryLoadFile` | `CStreaming` | `0x494220` |
| `GetDiscInDrive` | `CStreaming` | `0x494648` |
| `ProcessLoadingChannel` | `CStreaming` | `0x494338` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CdStreamGetStatus` | `—` | `0x48ada4` | `0x32ad4c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49435c` | CStreaming::ProcessLoadingChannel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4942a4` | CStreaming::RetryLoadFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4942bc` | CStreaming::RetryLoadFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494658` | CStreaming::GetDiscInDrive | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CdStreamGetStatus | — | DATA | Yes | Yes |
