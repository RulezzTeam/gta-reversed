# Function: `Read_old`

> **Qualified Name:** `CFileMgr::Read_old`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3254f0` |
| **Signature** | `int32 Read_old(u_native id, char * pData, int32 size)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CFileMgr` |
| **Class** | `CFileMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3254f0` .. `0x3254ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3254f0
 * Qualified namespace: CFileMgr
 * Class / struct (namespace): CFileMgr
 * Signature: int32 Read_old(u_native id, char * pData, int32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Read_old @ 0x5d2c64 | CFileMgr
 * TYPE: char * | char
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

int32 CFileMgr::Read_old(u_native id,char *pData,int32 size)

{
  int32 iVar1;
  
  iVar1 = Read_old(id,pData,size);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3254fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5d2c64, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3254fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3254fc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| id | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | char * | 1 |
| id | typedef u_native ulong | 1 |
| size | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3254f0 | — |
| stmt_0 | StmtNode | call | 0x3254fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x5d2c64, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3254fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3254fc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3254fc | (register, 0x4000, 4) = (ram, 0x5d2c64, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x5d2c64, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3254fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3254fc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3254f0\n0x3254fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3254f0 | 0x3254fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3254f0\n0x3254ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3254f0 | 0x3254ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | char * |
| parameter | id | typedef u_native ulong |
| parameter | size | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d2c64, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Read_old["Read_old"]
    Load_caller["Load"]
    Load_caller --> Read_old
    Load_caller["Load"]
    Load_caller --> Read_old
    LoadMissionPackText_caller["LoadMissionPackText"]
    LoadMissionPackText_caller --> Read_old
    Load_caller["Load"]
    Load_caller --> Read_old
    Load_caller["Load"]
    Load_caller --> Read_old
    LoadMissionText_caller["LoadMissionText"]
    LoadMissionText_caller --> Read_old
    LoadCollisionFile_caller["LoadCollisionFile"]
    LoadCollisionFile_caller --> Read_old
    HDFillInputBuffer_caller["HDFillInputBuffer"]
    HDFillInputBuffer_caller --> Read_old
    Read_old_callee["Read_old"]
    Read_old -->|"call"| Read_old_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CText` | `0x76d5f4` |
| `Load` | `CData` | `0x76d210` |
| `LoadMissionPackText` | `CText` | `0x76dd1c` |
| `Load` | `CMissionTextOffsets` | `0x76d2a8` |
| `Load` | `CKeyArray` | `0x76cfac` |
| `LoadMissionText` | `CText` | `0x76dfe4` |
| `LoadCollisionFile` | `CFileLoader` | `0x6522dc` |
| `HDFillInputBuffer` | `—` | `0x673d68` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Read_old` | `CFileMgr` | `0x5d2c64` | `0x3254fc` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76cffc` | CKeyArray::Load | CKeyArray | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65239c` | CFileLoader::LoadCollisionFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673d98` | HDFillInputBuffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d254` | CData::Load | CData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d2ec` | CMissionTextOffsets::Load | CMissionTextOffsets | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d7f0` | CText::Load | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d874` | CText::Load | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d8fc` | CText::Load | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76deb8` | CText::LoadMissionPackText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76df38` | CText::LoadMissionPackText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e308` | CText::LoadMissionText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e388` | CText::LoadMissionText | CText | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CFileMgr::Read_old | CFileMgr | DATA | Yes | Yes |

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

