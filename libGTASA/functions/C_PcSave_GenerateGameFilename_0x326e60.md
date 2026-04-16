# Function: `GenerateGameFilename`

> **Qualified Name:** `C_PcSave::GenerateGameFilename`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326e60` |
| **Signature** | `void GenerateGameFilename(C_PcSave * this, int SlotIndex, char * pString)` |
| **Return Type** | `void` |
| **Namespace** | `C_PcSave` |
| **Class** | `C_PcSave` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326e60` .. `0x326e6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326e60
 * Qualified namespace: C_PcSave
 * Class / struct (namespace): C_PcSave
 * Signature: void GenerateGameFilename(C_PcSave * this, int SlotIndex, char * pString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GenerateGameFilename @ 0x6d444c | C_PcSave
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: C_PcSave * | C_PcSave
 */

void __thiscall C_PcSave::GenerateGameFilename(C_PcSave *this,int SlotIndex,char *pString)

{
  GenerateGameFilename(this,SlotIndex,pString);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326e6c` | **CALL** | `` | `(ram, 0x6d444c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x326e6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SlotIndex | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pString | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SlotIndex | int | 1 |
| pString | char * | 1 |
| this | C_PcSave * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326e60 | — |
| stmt_0 | StmtNode | call | 0x326e6c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d444c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x326e6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326e6c | (ram, 0x6d444c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x6d444c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x326e6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326e60\n0x326e6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326e60 | 0x326e6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326e60\n0x326e6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326e60 | 0x326e6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SlotIndex | int |
| parameter | pString | char * |
| parameter | this | C_PcSave * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d444c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GenerateGameFilename["GenerateGameFilename"]
    CheckSlotDataValid_caller["CheckSlotDataValid"]
    CheckSlotDataValid_caller --> GenerateGameFilename
    SaveSCCloudGameToDisk_caller["SaveSCCloudGameToDisk"]
    SaveSCCloudGameToDisk_caller --> GenerateGameFilename
    HasCPSave_caller["HasCPSave"]
    HasCPSave_caller --> GenerateGameFilename
    Menu_PopulateSaves_caller["Menu_PopulateSaves"]
    Menu_PopulateSaves_caller --> GenerateGameFilename
    SCCloudSaveStateUpdate_caller["SCCloudSaveStateUpdate"]
    SCCloudSaveStateUpdate_caller --> GenerateGameFilename
    GenerateGameFilename_callee["GenerateGameFilename"]
    GenerateGameFilename -->|"call"| GenerateGameFilename_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckSlotDataValid` | `CGenericGameStorage` | `0x6757d4` |
| `SaveSCCloudGameToDisk` | `—` | `0x441c98` |
| `HasCPSave` | `MainMenuScreen` | `0x45a680` |
| `Menu_PopulateSaves` | `—` | `0x4684f0` |
| `SCCloudSaveStateUpdate` | `—` | `0x442058` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GenerateGameFilename` | `C_PcSave` | `0x6d444c` | `0x326e6c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45a6d4` | MainMenuScreen::HasCPSave | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a6f8` | MainMenuScreen::HasCPSave | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441cd8` | SaveSCCloudGameToDisk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4685d0` | Menu_PopulateSaves | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675818` | CGenericGameStorage::CheckSlotDataValid | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44214c` | SCCloudSaveStateUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44227c` | SCCloudSaveStateUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | C_PcSave::GenerateGameFilename | C_PcSave | DATA | Yes | Yes |

## Class Context: `C_PcSave`

```mermaid
classDiagram
    class C_PcSave {
        int ErrorCode
        PopulateSlotInfo()
        GenerateGameFilename()
        SaveSlot()
        DeleteSlot()
        SetSaveDirectory()
    }
    note "No inheritance relations found"
```

