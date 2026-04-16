# Function: `Write`

> **Qualified Name:** `CFileMgr::Write`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d510` |
| **Signature** | `int32 Write(u_native id, char * pData, int32 size)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CFileMgr` |
| **Class** | `CFileMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d510` .. `0x31d51f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d510
 * Qualified namespace: CFileMgr
 * Class / struct (namespace): CFileMgr
 * Signature: int32 Write(u_native id, char * pData, int32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Write @ 0x5d2cb4 | CFileMgr
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: char * | char
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

int32 CFileMgr::Write(u_native id,char *pData,int32 size)

{
  int32 iVar1;
  
  iVar1 = Write(id,pData,size);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d51c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5d2cb4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31d51c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31d51c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| pData | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| id | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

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
| block_0 | BlockNode | B0 | 0x31d510 | — |
| stmt_0 | StmtNode | call | 0x31d51c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x5d2cb4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31d51c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31d51c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d51c | (register, 0x4000, 4) = (ram, 0x5d2cb4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x5d2cb4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31d51c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31d51c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d510\n0x31d51c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d510 | 0x31d51c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d510\n0x31d51f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d510 | 0x31d51f | 4 |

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
| call_arg | callee: (ram, 0x5d2cb4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Write["Write"]
    endCache_caller["endCache"]
    endCache_caller --> Write
    HDTermDestination_caller["HDTermDestination"]
    HDTermDestination_caller --> Write
    SaveToDisk_caller["SaveToDisk"]
    SaveToDisk_caller --> Write
    SaveSettings_caller["SaveSettings"]
    SaveSettings_caller --> Write
    SaveMappingsToDisk_caller["SaveMappingsToDisk"]
    SaveMappingsToDisk_caller --> Write
    EndOfLoadPhase_caller["EndOfLoadPhase"]
    EndOfLoadPhase_caller --> Write
    Menu_SaveSettings_caller["Menu_SaveSettings"]
    Menu_SaveSettings_caller --> Write
    WriteDirFile_caller["WriteDirFile"]
    WriteDirFile_caller --> Write
    SaveWorkBuffer_caller["SaveWorkBuffer"]
    SaveWorkBuffer_caller --> Write
    SaveToFile_caller["SaveToFile"]
    SaveToFile_caller --> Write
    End_caller["End"]
    End_caller --> Write
    ParseHeap_caller["ParseHeap"]
    ParseHeap_caller --> Write
    HDEmptyOutputBuffer_caller["HDEmptyOutputBuffer"]
    HDEmptyOutputBuffer_caller --> Write
    Write_callee["Write"]
    Write -->|"call"| Write_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `endCache` | `CColAccel` | `0x651534` |
| `HDTermDestination` | `—` | `0x673e68` |
| `SaveToDisk` | `CAdjustableHUD` | `0x43f8dc` |
| `SaveSettings` | `CControllerConfigManager` | `0x5c27bc` |
| `SaveMappingsToDisk` | `CHIDKeyboard` | `0x450fe4` |
| `EndOfLoadPhase` | `CModelInfoAccelerator` | `0x55d2ac` |
| `Menu_SaveSettings` | `—` | `0x467cc4` |
| `WriteDirFile` | `CDirectory` | `0x5ca278` |
| `SaveWorkBuffer` | `CGenericGameStorage` | `0x6748a8` |
| `SaveToFile` | `MobileSettings` | `0x46ac28` |
| `End` | `CModelInfoAccelerator` | `0x55d498` |
| `ParseHeap` | `CMemoryHeap` | `0x7f71b4` |
| `HDEmptyOutputBuffer` | `—` | `0x673e04` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Write` | `CFileMgr` | `0x5d2cb4` | `0x31d51c` | No | No |  |

## Reference Graph

**Incoming:** 40 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43f960` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4401e0` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674964` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45105c` | CHIDKeyboard::SaveMappingsToDisk | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45108c` | CHIDKeyboard::SaveMappingsToDisk | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4511f0` | CHIDKeyboard::SaveMappingsToDisk | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467d00` | Menu_SaveSettings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467d14` | Menu_SaveSettings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467d2c` | Menu_SaveSettings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467d40` | Menu_SaveSettings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467d54` | Menu_SaveSettings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467d74` | Menu_SaveSettings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ac4c` | MobileSettings::SaveToFile | MobileSettings | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ac68` | MobileSettings::SaveToFile | MobileSettings | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d2e0` | CModelInfoAccelerator::EndOfLoadPhase | CModelInfoAccelerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d4e0` | CModelInfoAccelerator::End | CModelInfoAccelerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c27f0` | CControllerConfigManager::SaveSettings | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2808` | CControllerConfigManager::SaveSettings | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2834` | CControllerConfigManager::SaveSettings | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c284c` | CControllerConfigManager::SaveSettings | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2878` | CControllerConfigManager::SaveSettings | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2890` | CControllerConfigManager::SaveSettings | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c28bc` | CControllerConfigManager::SaveSettings | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c28d4` | CControllerConfigManager::SaveSettings | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ca2a4` | CDirectory::WriteDirFile | CDirectory | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65157c` | CColAccel::endCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65159c` | CColAccel::endCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6515b4` | CColAccel::endCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6515d0` | CColAccel::endCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6515e8` | CColAccel::endCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651600` | CColAccel::endCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651620` | CColAccel::endCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651638` | CColAccel::endCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651658` | CColAccel::endCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673e40` | HDEmptyOutputBuffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f726c` | CMemoryHeap::ParseHeap | CMemoryHeap | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f727c` | CMemoryHeap::ParseHeap | CMemoryHeap | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f72c0` | CMemoryHeap::ParseHeap | CMemoryHeap | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f72d0` | CMemoryHeap::ParseHeap | CMemoryHeap | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673e94` | HDTermDestination | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CFileMgr::Write | CFileMgr | DATA | Yes | Yes |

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

