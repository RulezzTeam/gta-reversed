# Function: `OS_FileWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328ce0` |
| **Signature** | `OSFileError OS_FileWrite(OSFile file, void * buffer, int numBytes)` |
| **Return Type** | `OSFileError` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328ce0` .. `0x328cef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328ce0
 * Signature: OSFileError OS_FileWrite(OSFile file, void * buffer, int numBytes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileWrite @ 0x41c548 | (global)
 * TYPE: OSFileError | OSFileError
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: void * | void
 * TYPE: int | int
 */

OSFileError OS_FileWrite(OSFile file,void *buffer,int numBytes)

{
  OSFileError OVar1;
  
  OVar1 = OS_FileWrite(file,buffer,numBytes);
  return OVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328cec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x41c548, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x328cec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x328cec` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| file | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| buffer | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| numBytes | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| file | typedef OSFile void * | 1 |
| buffer | void * | 1 |
| numBytes | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| OVar1 | OSFileError | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328ce0 | — |
| stmt_0 | StmtNode | call | 0x328cec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x41c548, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x328cec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x328cec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328cec | (register, 0x4000, 4) = (ram, 0x41c548, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x41c548, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x328cec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x328cec | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328ce0\n0x328cec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328ce0 | 0x328cec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328ce0\n0x328cef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328ce0 | 0x328cef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | file | typedef OSFile void * |
| parameter | buffer | void * |
| parameter | numBytes | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41c548, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_FileWrite["OS_FileWrite"]
    WriteCloudInfo_caller["WriteCloudInfo"]
    WriteCloudInfo_caller --> OS_FileWrite
    SaveSCCloudGameToDisk_caller["SaveSCCloudGameToDisk"]
    SaveSCCloudGameToDisk_caller --> OS_FileWrite
    SaveUsage_caller["SaveUsage"]
    SaveUsage_caller --> OS_FileWrite
    FileWriteEndian_caller["FileWriteEndian"]
    FileWriteEndian_caller --> OS_FileWrite
    SCCloudSaveStateUpdate_caller["SCCloudSaveStateUpdate"]
    SCCloudSaveStateUpdate_caller --> OS_FileWrite
    _rwES2fwrite_caller["_rwES2fwrite"]
    _rwES2fwrite_caller --> OS_FileWrite
    Write_caller["Write"]
    Write_caller --> OS_FileWrite
    LoadDataOffsets_caller["LoadDataOffsets"]
    LoadDataOffsets_caller --> OS_FileWrite
    SaveTelemetry_caller["SaveTelemetry"]
    SaveTelemetry_caller --> OS_FileWrite
    SaveMenuStats_caller["SaveMenuStats"]
    SaveMenuStats_caller --> OS_FileWrite
    OS_FileWrite_callee["OS_FileWrite"]
    OS_FileWrite -->|"call"| OS_FileWrite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WriteCloudInfo` | `—` | `0x441e14` |
| `SaveSCCloudGameToDisk` | `—` | `0x441c98` |
| `SaveUsage` | `—` | `0x46bd20` |
| `FileWriteEndian` | `—` | `0x3830f8` |
| `SCCloudSaveStateUpdate` | `—` | `0x442058` |
| `_rwES2fwrite` | `—` | `0x37d3a8` |
| `Write` | `CFileMgr` | `0x5d2cb4` |
| `LoadDataOffsets` | `TextureDatabase` | `0x384bb8` |
| `SaveTelemetry` | `—` | `0x46be9c` |
| `SaveMenuStats` | `—` | `0x46bc4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileWrite` | `—` | `0x41c548` | `0x328cec` | No | No |  |

## Reference Graph

**Incoming:** 42 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x37d3c8` | _rwES2fwrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383134` | FileWriteEndian | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383144` | FileWriteEndian | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383154` | FileWriteEndian | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383164` | FileWriteEndian | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383188` | FileWriteEndian | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383198` | FileWriteEndian | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384fd8` | TextureDatabase::LoadDataOffsets | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384fe8` | TextureDatabase::LoadDataOffsets | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384ff8` | TextureDatabase::LoadDataOffsets | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x385008` | TextureDatabase::LoadDataOffsets | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x385030` | TextureDatabase::LoadDataOffsets | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x385040` | TextureDatabase::LoadDataOffsets | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x385050` | TextureDatabase::LoadDataOffsets | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x385060` | TextureDatabase::LoadDataOffsets | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3850ac` | TextureDatabase::LoadDataOffsets | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3850c0` | TextureDatabase::LoadDataOffsets | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441d00` | SaveSCCloudGameToDisk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441e4c` | WriteCloudInfo | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bc8c` | SaveMenuStats | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bc9c` | SaveMenuStats | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bd40` | SaveUsage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bd6c` | SaveUsage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bd80` | SaveUsage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bd94` | SaveUsage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bda8` | SaveUsage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bdbc` | SaveUsage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bedc` | SaveTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bef0` | SaveTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bf24` | SaveTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bf34` | SaveTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bf4c` | SaveTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bf78` | SaveTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bf8c` | SaveTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bfa0` | SaveTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bfb4` | SaveTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bfc8` | SaveTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2cc4` | CFileMgr::Write | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442174` | SCCloudSaveStateUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442208` | SCCloudSaveStateUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4422a4` | SCCloudSaveStateUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44233c` | SCCloudSaveStateUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | OS_FileWrite | — | DATA | Yes | Yes |
