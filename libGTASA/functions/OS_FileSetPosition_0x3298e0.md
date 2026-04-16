# Function: `OS_FileSetPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3298e0` |
| **Signature** | `OSFileError OS_FileSetPosition(OSFile file, int position)` |
| **Return Type** | `OSFileError` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3298e0` .. `0x3298ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3298e0
 * Signature: OSFileError OS_FileSetPosition(OSFile file, int position)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileSetPosition @ 0x41bf34 | (global)
 * TYPE: OSFileError | OSFileError
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: int | int
 */

OSFileError OS_FileSetPosition(OSFile file,int position)

{
  OSFileError OVar1;
  
  OVar1 = OS_FileSetPosition(file,position);
  return OVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3298ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x41bf34, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x3298ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3298ec` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| position | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| file | typedef OSFile void * | 1 |
| position | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| OVar1 | OSFileError | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3298e0 | — |
| stmt_0 | StmtNode | call | 0x3298ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x41bf34, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3298ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3298ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3298ec | (register, 0x4000, 4) = (ram, 0x41bf34, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x41bf34, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x3298ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3298ec | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3298e0\n0x3298ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3298e0 | 0x3298ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3298e0\n0x3298ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3298e0 | 0x3298ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | file | typedef OSFile void * |
| parameter | position | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41bf34, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_FileSetPosition["OS_FileSetPosition"]
    ReadLine_caller["ReadLine"]
    ReadLine_caller --> OS_FileSetPosition
    LoadFullTexture_caller["LoadFullTexture"]
    LoadFullTexture_caller --> OS_FileSetPosition
    Seek_caller["Seek"]
    Seek_caller --> OS_FileSetPosition
    _rwES2fseek_caller["_rwES2fseek"]
    _rwES2fseek_caller --> OS_FileSetPosition
    CdStreamThread_caller["CdStreamThread"]
    CdStreamThread_caller --> OS_FileSetPosition
    Seek_caller["Seek"]
    Seek_caller --> OS_FileSetPosition
    Initialise_caller["Initialise"]
    Initialise_caller --> OS_FileSetPosition
    LoadDataOffsets_caller["LoadDataOffsets"]
    LoadDataOffsets_caller --> OS_FileSetPosition
    OS_FileSetPosition_callee["OS_FileSetPosition"]
    OS_FileSetPosition -->|"call"| OS_FileSetPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReadLine` | `CFileMgr` | `0x5d2d48` |
| `LoadFullTexture` | `TextureDatabaseRuntime` | `0x38582c` |
| `Seek` | `CAEDataStream` | `0x5701f0` |
| `_rwES2fseek` | `—` | `0x37d4a0` |
| `CdStreamThread` | `—` | `0x48aa00` |
| `Seek` | `CFileMgr` | `0x5d2cdc` |
| `Initialise` | `CAEDataStream` | `0x570264` |
| `LoadDataOffsets` | `TextureDatabase` | `0x384bb8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileSetPosition` | `—` | `0x41bf34` | `0x3298ec` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x37d4d8` | _rwES2fseek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384ed0` | TextureDatabase::LoadDataOffsets | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x385874` | TextureDatabaseRuntime::LoadFullTexture | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48aae4` | CdStreamThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570248` | CAEDataStream::Seek | CAEDataStream | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5702b4` | CAEDataStream::Initialise | CAEDataStream | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2d2c` | CFileMgr::Seek | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2e4c` | CFileMgr::ReadLine | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2ea4` | CFileMgr::ReadLine | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | OS_FileSetPosition | — | DATA | Yes | Yes |
