# Function: `CdStreamOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fe70` |
| **Signature** | `int CdStreamOpen(char * pFilename, bool bUseHardDrive)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fe70` .. `0x31fe7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fe70
 * Signature: int CdStreamOpen(char * pFilename, bool bUseHardDrive)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CdStreamOpen @ 0x48af9c | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: bool | bool
 */

int CdStreamOpen(char *pFilename,bool bUseHardDrive)

{
  int iVar1;
  
  iVar1 = CdStreamOpen(pFilename,bUseHardDrive);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fe7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x48af9c, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x31fe7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31fe7c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFilename | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| bUseHardDrive | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFilename | char * | 1 |
| bUseHardDrive | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fe70 | — |
| stmt_0 | StmtNode | call | 0x31fe7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x48af9c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31fe7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31fe7c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fe7c | (register, 0x4000, 4) = (ram, 0x48af9c, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 4) | (ram, 0x48af9c, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x31fe7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31fe7c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fe70\n0x31fe7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fe70 | 0x31fe7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fe70\n0x31fe7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fe70 | 0x31fe7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFilename | char * |
| parameter | bUseHardDrive | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48af9c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CdStreamOpen["CdStreamOpen"]
    InitImageList_caller["InitImageList"]
    InitImageList_caller --> CdStreamOpen
    AddImageToList_caller["AddImageToList"]
    AddImageToList_caller --> CdStreamOpen
    CdStreamOpen_callee["CdStreamOpen"]
    CdStreamOpen -->|"call"| CdStreamOpen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitImageList` | `CStreaming` | `0x4913f8` |
| `AddImageToList` | `CStreaming` | `0x49155c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CdStreamOpen` | `—` | `0x48af9c` | `0x31fe7c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x491468` | CStreaming::InitImageList | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491538` | CStreaming::InitImageList | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491654` | CStreaming::AddImageToList | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CdStreamOpen | — | DATA | Yes | Yes |
