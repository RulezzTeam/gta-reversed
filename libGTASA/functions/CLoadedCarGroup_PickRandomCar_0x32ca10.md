# Function: `PickRandomCar`

> **Qualified Name:** `CLoadedCarGroup::PickRandomCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ca10` |
| **Signature** | `Int32 PickRandomCar(CLoadedCarGroup * this, bool bNotTooMany, bool bOnlyPickNormalCars)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CLoadedCarGroup` |
| **Class** | `CLoadedCarGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ca10` .. `0x32ca1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ca10
 * Qualified namespace: CLoadedCarGroup
 * Class / struct (namespace): CLoadedCarGroup
 * Signature: Int32 PickRandomCar(CLoadedCarGroup * this, bool bNotTooMany, bool bOnlyPickNormalCars)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PickRandomCar @ 0x6d0f6c | CLoadedCarGroup
 * TYPE: bool | bool
 * TYPE: CLoadedCarGroup * | CLoadedCarGroup
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

Int32 __thiscall
CLoadedCarGroup::PickRandomCar(CLoadedCarGroup *this,bool bNotTooMany,bool bOnlyPickNormalCars)

{
  Int32 IVar1;
  
  IVar1 = PickRandomCar(this,bNotTooMany,bOnlyPickNormalCars);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ca1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6d0f6c, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x32ca1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32ca1c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bOnlyPickNormalCars | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| bNotTooMany | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| IVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bOnlyPickNormalCars | bool | 1 |
| bNotTooMany | bool | 1 |
| this | CLoadedCarGroup * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ca10 | — |
| stmt_0 | StmtNode | call | 0x32ca1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x6d0f6c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32ca1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32ca1c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ca1c | (register, 0x4000, 4) = (ram, 0x6d0f6c, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1)) | (register, 0x4000, 4) | (ram, 0x6d0f6c, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x32ca1c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32ca1c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ca10\n0x32ca1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ca10 | 0x32ca1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ca10\n0x32ca1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ca10 | 0x32ca1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bOnlyPickNormalCars | bool |
| parameter | bNotTooMany | bool |
| parameter | this | CLoadedCarGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d0f6c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PickRandomCar["PickRandomCar"]
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> PickRandomCar
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> PickRandomCar
    DoInternalProcessing_caller["DoInternalProcessing"]
    DoInternalProcessing_caller --> PickRandomCar
    ChooseModel_caller["ChooseModel"]
    ChooseModel_caller --> PickRandomCar
    PickRandomCar_callee["PickRandomCar"]
    PickRandomCar -->|"call"| PickRandomCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `DoInternalProcessing` | `CCarGenerator` | `0x78f560` |
| `ChooseModel` | `CCarCtrl` | `0x4addf8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PickRandomCar` | `CLoadedCarGroup` | `0x6d0f6c` | `0x32ca1c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x78f660` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae068` | CCarCtrl::ChooseModel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x515160` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x509228` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CLoadedCarGroup::PickRandomCar | CLoadedCarGroup | DATA | Yes | Yes |

## Class Context: `CLoadedCarGroup`

```mermaid
classDiagram
    class CLoadedCarGroup {
        Int16[23] aMembers
        RemoveMember()
        AddMember()
        CountMembers()
        PickLeastUsedModel()
        GetMember()
    }
    note "No inheritance relations found"
```

