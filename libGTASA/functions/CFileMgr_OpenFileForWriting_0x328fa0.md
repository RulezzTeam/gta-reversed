# Function: `OpenFileForWriting`

> **Qualified Name:** `CFileMgr::OpenFileForWriting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328fa0` |
| **Signature** | `u_native OpenFileForWriting(char * pFilename)` |
| **Return Type** | `typedef u_native ulong` |
| **Namespace** | `CFileMgr` |
| **Class** | `CFileMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328fa0` .. `0x328faf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328fa0
 * Qualified namespace: CFileMgr
 * Class / struct (namespace): CFileMgr
 * Signature: u_native OpenFileForWriting(char * pFilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OpenFileForWriting @ 0x5d2c4c | CFileMgr
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: char * | char
 */

u_native CFileMgr::OpenFileForWriting(char *pFilename)

{
  u_native uVar1;
  
  uVar1 = OpenFileForWriting(pFilename);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328fac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5d2c4c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x328fac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFilename | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef u_native ulong | (register, 0x4000, 8) |
| pFilename | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328fa0 | — |
| stmt_0 | StmtNode | call | 0x328fac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5d2c4c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328fac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328fac | (register, 0x4000, 8) = (ram, 0x5d2c4c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x5d2c4c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x328fac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328fa0\n0x328fac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328fa0 | 0x328fac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328fa0\n0x328faf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328fa0 | 0x328faf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFilename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d2c4c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OpenFileForWriting["OpenFileForWriting"]
    WriteDirFile_caller["WriteDirFile"]
    WriteDirFile_caller --> OpenFileForWriting
    endCache_caller["endCache"]
    endCache_caller --> OpenFileForWriting
    SaveToDisk_caller["SaveToDisk"]
    SaveToDisk_caller --> OpenFileForWriting
    RestoreDefaults_caller["RestoreDefaults"]
    RestoreDefaults_caller --> OpenFileForWriting
    End_caller["End"]
    End_caller --> OpenFileForWriting
    SaveMappingsToDisk_caller["SaveMappingsToDisk"]
    SaveMappingsToDisk_caller --> OpenFileForWriting
    ParseHeap_caller["ParseHeap"]
    ParseHeap_caller --> OpenFileForWriting
    EndOfLoadPhase_caller["EndOfLoadPhase"]
    EndOfLoadPhase_caller --> OpenFileForWriting
    OpenFileForWriting_callee["OpenFileForWriting"]
    OpenFileForWriting -->|"call"| OpenFileForWriting_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WriteDirFile` | `CDirectory` | `0x5ca278` |
| `endCache` | `CColAccel` | `0x651534` |
| `SaveToDisk` | `CAdjustableHUD` | `0x43f8dc` |
| `RestoreDefaults` | `CAdjustableHUD` | `0x440af0` |
| `End` | `CModelInfoAccelerator` | `0x55d498` |
| `SaveMappingsToDisk` | `CHIDKeyboard` | `0x450fe4` |
| `ParseHeap` | `CMemoryHeap` | `0x7f71b4` |
| `EndOfLoadPhase` | `CModelInfoAccelerator` | `0x55d2ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OpenFileForWriting` | `CFileMgr` | `0x5d2c4c` | `0x328fac` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43f930` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440b2c` | CAdjustableHUD::RestoreDefaults | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451028` | CHIDKeyboard::SaveMappingsToDisk | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d2c8` | CModelInfoAccelerator::EndOfLoadPhase | CModelInfoAccelerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d4c8` | CModelInfoAccelerator::End | CModelInfoAccelerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ca290` | CDirectory::WriteDirFile | CDirectory | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651564` | CColAccel::endCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f71f0` | CMemoryHeap::ParseHeap | CMemoryHeap | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CFileMgr::OpenFileForWriting | CFileMgr | DATA | Yes | Yes |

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

