# Function: `CPedClothesDesc`

> **Qualified Name:** `CPedClothesDesc::CPedClothesDesc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b230` |
| **Signature** | `void CPedClothesDesc(CPedClothesDesc * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedClothesDesc` |
| **Class** | `CPedClothesDesc` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b230` .. `0x31b23f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b230
 * Qualified namespace: CPedClothesDesc
 * Class / struct (namespace): CPedClothesDesc
 * Signature: void CPedClothesDesc(CPedClothesDesc * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CPedClothesDesc @ 0x6409fc | CPedClothesDesc
 * TYPE: CPedClothesDesc * | CPedClothesDesc
 */

void __thiscall CPedClothesDesc::CPedClothesDesc(CPedClothesDesc *this)

{
  CPedClothesDesc(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b23c` | **CALL** | `` | `(ram, 0x6409fc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31b23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedClothesDesc * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b230 | — |
| stmt_0 | StmtNode | call | 0x31b23c | 0 |
| expr_1 | ExprNode | None (ram, 0x6409fc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b23c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b23c | (ram, 0x6409fc, 8)((register, 0x4000, 8)) |  | (ram, 0x6409fc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31b23c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b230\n0x31b23c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b230 | 0x31b23c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b230\n0x31b23f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b230 | 0x31b23f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedClothesDesc * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6409fc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CPedClothesDesc["CPedClothesDesc"]
    CreateSkinnedClump_caller["CreateSkinnedClump"]
    CreateSkinnedClump_caller --> CPedClothesDesc
    _GLOBAL__sub_I_shopping_cpp_caller["_GLOBAL__sub_I_shopping.cpp"]
    _GLOBAL__sub_I_shopping_cpp_caller --> CPedClothesDesc
    Save_caller["Save"]
    Save_caller --> CPedClothesDesc
    Load_caller["Load"]
    Load_caller --> CPedClothesDesc
    AllocateData_caller["AllocateData"]
    AllocateData_caller --> CPedClothesDesc
    CPedClothesDesc_callee["CPedClothesDesc"]
    CPedClothesDesc -->|"call"| CPedClothesDesc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSkinnedClump` | `CClothesBuilder` | `0x6424f0` |
| `_GLOBAL__sub_I_shopping.cpp` | `—` | `0x333bb0` |
| `Save` | `CPlayerPed` | `0x677390` |
| `Load` | `CPlayerPed` | `0x6774b8` |
| `AllocateData` | `CPlayerPedData` | `0x5f12a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CPedClothesDesc` | `CPedClothesDesc` | `0x6409fc` | `0x31b23c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f1304` | CPlayerPedData::AllocateData | CPlayerPedData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642530` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6773b4` | CPlayerPed::Save | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6774dc` | CPlayerPed::Load | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333bb8` | _GLOBAL__sub_I_shopping.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPedClothesDesc::CPedClothesDesc | CPedClothesDesc | DATA | Yes | Yes |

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

