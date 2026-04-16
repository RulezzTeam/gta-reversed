# Function: `IsCloudSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322b60` |
| **Signature** | `bool IsCloudSlot(int slotNum)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322b60` .. `0x322b6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322b60
 * Signature: bool IsCloudSlot(int slotNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsCloudSlot @ 0x455b4c | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 */

bool IsCloudSlot(int slotNum)

{
  bool bVar1;
  
  bVar1 = IsCloudSlot(slotNum);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322b6c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x455b4c, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x322b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x322b6c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| slotNum | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| slotNum | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322b60 | — |
| stmt_0 | StmtNode | call | 0x322b6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x455b4c, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x322b6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x322b6c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322b6c | (register, 0x4000, 1) = (ram, 0x455b4c, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x455b4c, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x322b6c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x322b6c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322b60\n0x322b6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322b60 | 0x322b6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322b60\n0x322b6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322b60 | 0x322b6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | slotNum | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x455b4c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsCloudSlot["IsCloudSlot"]
    DeleteSlot_caller["DeleteSlot"]
    DeleteSlot_caller --> IsCloudSlot
    GenerateGameFilename_caller["GenerateGameFilename"]
    GenerateGameFilename_caller --> IsCloudSlot
    OpenFileForReading_caller["OpenFileForReading"]
    OpenFileForReading_caller --> IsCloudSlot
    MakeValidSaveName_caller["MakeValidSaveName"]
    MakeValidSaveName_caller --> IsCloudSlot
    IsCloudSlot_callee["IsCloudSlot"]
    IsCloudSlot -->|"call"| IsCloudSlot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteSlot` | `C_PcSave` | `0x6d4708` |
| `GenerateGameFilename` | `C_PcSave` | `0x6d444c` |
| `OpenFileForReading` | `CGenericGameStorage` | `0x674efc` |
| `MakeValidSaveName` | `CGenericGameStorage` | `0x675a20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsCloudSlot` | `—` | `0x455b4c` | `0x322b6c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x674f4c` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675a4c` | CGenericGameStorage::MakeValidSaveName | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4480` | C_PcSave::GenerateGameFilename | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d475c` | C_PcSave::DeleteSlot | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | IsCloudSlot | — | DATA | Yes | Yes |
