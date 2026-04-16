# Function: `HasVisibleNewHairCut`

> **Qualified Name:** `CPedClothesDesc::HasVisibleNewHairCut`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325be0` |
| **Signature** | `bool HasVisibleNewHairCut(CPedClothesDesc * this, int nType)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedClothesDesc` |
| **Class** | `CPedClothesDesc` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325be0` .. `0x325bef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325be0
 * Qualified namespace: CPedClothesDesc
 * Class / struct (namespace): CPedClothesDesc
 * Signature: bool HasVisibleNewHairCut(CPedClothesDesc * this, int nType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HasVisibleNewHairCut @ 0x640b98 | CPedClothesDesc
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CPedClothesDesc * | CPedClothesDesc
 */

bool __thiscall CPedClothesDesc::HasVisibleNewHairCut(CPedClothesDesc *this,int nType)

{
  bool bVar1;
  
  bVar1 = HasVisibleNewHairCut(this,nType);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325bec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x640b98, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x325bec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x325bec` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nType | int | 1 |
| this | CPedClothesDesc * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325be0 | — |
| stmt_0 | StmtNode | call | 0x325bec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x640b98, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x325bec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x325bec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325bec | (register, 0x4000, 1) = (ram, 0x640b98, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x640b98, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x325bec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x325bec | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325be0\n0x325bec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325be0 | 0x325bec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325be0\n0x325bef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325be0 | 0x325bef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nType | int |
| parameter | this | CPedClothesDesc * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x640b98, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasVisibleNewHairCut["HasVisibleNewHairCut"]
    Process_AimWeapon_caller["Process_AimWeapon"]
    Process_AimWeapon_caller --> HasVisibleNewHairCut
    Update_caller["Update"]
    Update_caller --> HasVisibleNewHairCut
    HasVisibleNewHairCut_callee["HasVisibleNewHairCut"]
    HasVisibleNewHairCut -->|"call"| HasVisibleNewHairCut_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process_AimWeapon` | `CCam` | `0x5a5b04` |
| `Update` | `CPedToPlayerConversations` | `0x4c6c88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HasVisibleNewHairCut` | `CPedClothesDesc` | `0x640b98` | `0x325bec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a6254` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7210` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CPedClothesDesc::HasVisibleNewHairCut | CPedClothesDesc | DATA | Yes | Yes |

## Class Context: `CPedClothesDesc`

```mermaid
classDiagram
    class CPedClothesDesc {
        uint32[10] modelsKeyArray
        uint32[18] texturesKeyArray
        float m_fatStat
        float m_strengthStat
        CPedClothesDesc()
        SetModel()
        SetModel()
        HasVisibleNewHairCut()
        HasVisibleTattoo()
    }
    note "No inheritance relations found"
```

