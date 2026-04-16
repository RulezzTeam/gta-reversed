# Function: `IsBoatModel`

> **Qualified Name:** `CModelInfo::IsBoatModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327e00` |
| **Signature** | `Bool8 IsBoatModel(int32 index)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CModelInfo` |
| **Class** | `CModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327e00` .. `0x327e0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327e00
 * Qualified namespace: CModelInfo
 * Class / struct (namespace): CModelInfo
 * Signature: Bool8 IsBoatModel(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsBoatModel @ 0x55cc80 | CModelInfo
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

Bool8 CModelInfo::IsBoatModel(int32 index)

{
  Bool8 BVar1;
  
  BVar1 = IsBoatModel(index);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327e0c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x55cc80, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x327e0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x327e0c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327e00 | — |
| stmt_0 | StmtNode | call | 0x327e0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x55cc80, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x327e0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x327e0c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327e0c | (register, 0x4000, 1) = (ram, 0x55cc80, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x55cc80, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x327e0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x327e0c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327e00\n0x327e0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327e00 | 0x327e0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327e00\n0x327e0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327e00 | 0x327e0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55cc80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsBoatModel["IsBoatModel"]
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> IsBoatModel
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> IsBoatModel
    CreateCarForScript_caller["CreateCarForScript"]
    CreateCarForScript_caller --> IsBoatModel
    DoInternalProcessing_caller["DoInternalProcessing"]
    DoInternalProcessing_caller --> IsBoatModel
    IsBoatModel_callee["IsBoatModel"]
    IsBoatModel -->|"call"| IsBoatModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `CreateCarForScript` | `CCarCtrl` | `0x4afa70` |
| `DoInternalProcessing` | `CCarGenerator` | `0x78f560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsBoatModel` | `CModelInfo` | `0x55cc80` | `0x327e0c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ad2c4` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4afaa8` | CCarCtrl::CreateCarForScript | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f75c` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5011c4` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CModelInfo::IsBoatModel | CModelInfo | DATA | Yes | Yes |

## Class Context: `CModelInfo`

```mermaid
classDiagram
    class CModelInfo {
        undefined ?
        Initialise()
        GetModelInfoFromHashKey()
        ShutDown()
        IsHeliModel()
        AddTimeModel()
    }
    note "No inheritance relations found"
```

