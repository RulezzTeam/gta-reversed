# Function: `FindWeaponType`

> **Qualified Name:** `CWeaponInfo::FindWeaponType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321af0` |
| **Signature** | `eWeaponType FindWeaponType(char * pString)` |
| **Return Type** | `eWeaponType` |
| **Namespace** | `CWeaponInfo` |
| **Class** | `CWeaponInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321af0` .. `0x321aff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321af0
 * Qualified namespace: CWeaponInfo
 * Class / struct (namespace): CWeaponInfo
 * Signature: eWeaponType FindWeaponType(char * pString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindWeaponType @ 0x809c24 | CWeaponInfo
 * TYPE: char * | char
 * TYPE: eWeaponType | eWeaponType
 */

eWeaponType CWeaponInfo::FindWeaponType(char *pString)

{
  eWeaponType eVar1;
  
  eVar1 = FindWeaponType(pString);
  return eVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321afc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x809c24, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x321afc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x321afc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pString | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| eVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pString | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| eVar1 | eWeaponType | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321af0 | — |
| stmt_0 | StmtNode | call | 0x321afc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x809c24, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x321afc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x321afc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321afc | (register, 0x4000, 4) = (ram, 0x809c24, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x809c24, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x321afc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x321afc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321af0\n0x321afc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321af0 | 0x321afc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321af0\n0x321aff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321af0 | 0x321aff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pString | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x809c24, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindWeaponType["FindWeaponType"]
    GetKey_caller["GetKey"]
    GetKey_caller --> FindWeaponType
    LoadShop_caller["LoadShop"]
    LoadShop_caller --> FindWeaponType
    LoadWeaponData_caller["LoadWeaponData"]
    LoadWeaponData_caller --> FindWeaponType
    LoadStats_caller["LoadStats"]
    LoadStats_caller --> FindWeaponType
    AddPriceModifier_caller["AddPriceModifier"]
    AddPriceModifier_caller --> FindWeaponType
    LoadPrices_caller["LoadPrices"]
    LoadPrices_caller --> FindWeaponType
    RemovePriceModifier_caller["RemovePriceModifier"]
    RemovePriceModifier_caller --> FindWeaponType
    FindWeaponType_callee["FindWeaponType"]
    FindWeaponType -->|"call"| FindWeaponType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetKey` | `CShopping` | `0x52e3b4` |
| `LoadShop` | `CShopping` | `0x52eb04` |
| `LoadWeaponData` | `CWeaponInfo` | `0x660ea8` |
| `LoadStats` | `CShopping` | `0x52e06c` |
| `AddPriceModifier` | `CShopping` | `0x52ef6c` |
| `LoadPrices` | `CShopping` | `0x52e6c0` |
| `RemovePriceModifier` | `CShopping` | `0x52f1e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindWeaponType` | `CWeaponInfo` | `0x809c24` | `0x321afc` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52e1f0` | CShopping::LoadStats | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e3e8` | CShopping::GetKey | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e810` | CShopping::LoadPrices | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ec9c` | CShopping::LoadShop | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52efbc` | CShopping::AddPriceModifier | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f228` | CShopping::RemovePriceModifier | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6611a8` | CWeaponInfo::LoadWeaponData | CWeaponInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661244` | CWeaponInfo::LoadWeaponData | CWeaponInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CWeaponInfo::FindWeaponType | CWeaponInfo | DATA | Yes | Yes |

## Class Context: `CWeaponInfo`

```mermaid
classDiagram
    class CWeaponInfo {
        eFireType m_eFireType
        float m_fTargetRange
        float m_fWeaponRange
        int32 m_modelId
        int32 m_modelId2
        GetWeaponReloadTime()
        GetTargetHeadRange()
        Shutdown()
        GetWeaponInfo()
        FindWeaponType()
    }
    note "No inheritance relations found"
```

