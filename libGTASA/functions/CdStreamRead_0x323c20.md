# Function: `CdStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323c20` |
| **Signature** | `int CdStreamRead(int cid, void * pBuffer, uint posn, uint size)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323c20` .. `0x323c2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323c20
 * Signature: int CdStreamRead(int cid, void * pBuffer, uint posn, uint size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CdStreamRead @ 0x48acb8 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: void * | void
 */

int CdStreamRead(int cid,void *pBuffer,uint posn,uint size)

{
  int iVar1;
  
  iVar1 = CdStreamRead(cid,pBuffer,posn,size);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323c2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x48acb8, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x323c2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x323c2c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cid | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 24 | 13 |
| posn | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pBuffer | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cid | int | 1 |
| posn | uint | 1 |
| pBuffer | void * | 1 |
| size | uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| cid | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323c20 | — |
| stmt_0 | StmtNode | call | 0x323c2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x48acb8, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x323c2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x323c2c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323c2c | (register, 0x4000, 4) = (ram, 0x48acb8, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4)) | (register, 0x4000, 4) | (ram, 0x48acb8, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x323c2c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x323c2c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323c20\n0x323c2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323c20 | 0x323c2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323c20\n0x323c2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323c20 | 0x323c2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cid | int |
| parameter | posn | uint |
| parameter | pBuffer | void * |
| parameter | size | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48acb8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CdStreamRead["CdStreamRead"]
    RetryLoadFile_caller["RetryLoadFile"]
    RetryLoadFile_caller --> CdStreamRead
    GetDiscInDrive_caller["GetDiscInDrive"]
    GetDiscInDrive_caller --> CdStreamRead
    RequestModelStream_caller["RequestModelStream"]
    RequestModelStream_caller --> CdStreamRead
    CdStreamRead_callee["CdStreamRead"]
    CdStreamRead -->|"call"| CdStreamRead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RetryLoadFile` | `CStreaming` | `0x494220` |
| `GetDiscInDrive` | `CStreaming` | `0x494648` |
| `RequestModelStream` | `CStreaming` | `0x4963d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CdStreamRead` | `—` | `0x48acb8` | `0x323c2c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4942e4` | CStreaming::RetryLoadFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496838` | CStreaming::RequestModelStream | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4946c8` | CStreaming::GetDiscInDrive | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CdStreamRead | — | DATA | Yes | Yes |
