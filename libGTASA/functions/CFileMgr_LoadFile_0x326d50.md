# Function: `LoadFile`

> **Qualified Name:** `CFileMgr::LoadFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326d50` |
| **Signature** | `u_native LoadFile(char * pFilename, uint8 * pBuffer, int32 bufferSize, char * pReadString)` |
| **Return Type** | `typedef u_native ulong` |
| **Namespace** | `CFileMgr` |
| **Class** | `CFileMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326d50` .. `0x326d5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326d50
 * Qualified namespace: CFileMgr
 * Class / struct (namespace): CFileMgr
 * Signature: u_native LoadFile(char * pFilename, uint8 * pBuffer, int32 bufferSize, char * pReadString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadFile @ 0x5d2a80 | CFileMgr
 * TYPE: uint8 * | uint8
 * TYPE: char * | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

u_native CFileMgr::LoadFile(char *pFilename,uint8 *pBuffer,int32 bufferSize,char *pReadString)

{
  u_native uVar1;
  
  uVar1 = LoadFile(pFilename,pBuffer,bufferSize,pReadString);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326d5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5d2a80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x326d5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pBuffer | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pFilename | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pReadString | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| bufferSize | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| uVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pBuffer | uint8 * | 1 |
| pFilename | char * | 1 |
| pReadString | char * | 1 |
| bufferSize | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pFilename | char * | (register, 0x4000, 8) |
| uVar1 | typedef u_native ulong | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326d50 | — |
| stmt_0 | StmtNode | call | 0x326d5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5d2a80, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x326d5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326d5c | (register, 0x4000, 8) = (ram, 0x5d2a80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x5d2a80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x326d5c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326d50\n0x326d5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326d50 | 0x326d5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326d50\n0x326d5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326d50 | 0x326d5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pBuffer | uint8 * |
| parameter | pFilename | char * |
| parameter | pReadString | char * |
| parameter | bufferSize | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d2a80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LoadFile["LoadFile"]
    ReadAndInterpretTrackFile_caller["ReadAndInterpretTrackFile"]
    ReadAndInterpretTrackFile_caller --> LoadFile
    LoadFile_callee["LoadFile"]
    LoadFile -->|"call"| LoadFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReadAndInterpretTrackFile` | `CTrain` | `0x7a01e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadFile` | `CFileMgr` | `0x5d2a80` | `0x326d5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a0240` | CTrain::ReadAndInterpretTrackFile | CTrain | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CFileMgr::LoadFile | CFileMgr | DATA | Yes | Yes |

## Class Context: `CFileMgr`

```mermaid
classDiagram
    class CFileMgr {
        undefined ?
        SetDir()
        Write()
        ReadBytes()
        SetDirMyDocuments()
        Initialise()
    }
    note "No inheritance relations found"
```

