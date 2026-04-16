# Function: `GetTextureDependency`

> **Qualified Name:** `CClothes::GetTextureDependency`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327ff0` |
| **Signature** | `ePlayerClothesModels GetTextureDependency(int32 tex)` |
| **Return Type** | `ePlayerClothesModels` |
| **Namespace** | `CClothes` |
| **Class** | `CClothes` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327ff0` .. `0x327fff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327ff0
 * Qualified namespace: CClothes
 * Class / struct (namespace): CClothes
 * Signature: ePlayerClothesModels GetTextureDependency(int32 tex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTextureDependency @ 0x640a68 | CClothes
 * TYPE: ePlayerClothesModels | ePlayerClothesModels
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

ePlayerClothesModels CClothes::GetTextureDependency(int32 tex)

{
  ePlayerClothesModels eVar1;
  
  eVar1 = GetTextureDependency(tex);
  return eVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327ffc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x640a68, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x327ffc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x327ffc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| eVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| tex | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| tex | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| eVar1 | ePlayerClothesModels | (register, 0x4000, 4) |
| tex | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327ff0 | — |
| stmt_0 | StmtNode | call | 0x327ffc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x640a68, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x327ffc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x327ffc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327ffc | (register, 0x4000, 4) = (ram, 0x640a68, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x640a68, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x327ffc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x327ffc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327ff0\n0x327ffc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327ff0 | 0x327ffc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327ff0\n0x327fff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327ff0 | 0x327fff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | tex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x640a68, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTextureDependency["GetTextureDependency"]
    Buy_caller["Buy"]
    Buy_caller --> GetTextureDependency
    ProcessCommands2200To2299_caller["ProcessCommands2200To2299"]
    ProcessCommands2200To2299_caller --> GetTextureDependency
    GetTextureDependency_callee["GetTextureDependency"]
    GetTextureDependency -->|"call"| GetTextureDependency_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Buy` | `CShopping` | `0x52f65c` |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTextureDependency` | `CClothes` | `0x640a68` | `0x327ffc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52fcd0` | CShopping::Buy | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50606c` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CClothes::GetTextureDependency | CClothes | DATA | Yes | Yes |

## Class Context: `CClothes`

```mermaid
classDiagram
    class CClothes {
        undefined ?
        GetDependentTexture()
        RebuildCutscenePlayer()
        Init()
        GetTextureDependency()
        GetDefaultPlayerMotionGroup()
    }
    note "No inheritance relations found"
```

