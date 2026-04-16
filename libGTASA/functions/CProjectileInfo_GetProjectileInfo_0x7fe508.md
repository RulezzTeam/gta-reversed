# Function: `GetProjectileInfo`

> **Qualified Name:** `CProjectileInfo::GetProjectileInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fe508` |
| **Signature** | `CProjectileInfo * GetProjectileInfo(int32 i)` |
| **Return Type** | `CProjectileInfo *` |
| **Namespace** | `CProjectileInfo` |
| **Class** | `CProjectileInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x7fe508` .. `0x7fe51b` |

## Function Metadata

**Comment:**

ProjectileInfo.cpp:137
DWARF DIE: 1307252
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fe508
 * Qualified namespace: CProjectileInfo
 * Class / struct (namespace): CProjectileInfo
 * Signature: CProjectileInfo * GetProjectileInfo(int32 i)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* ProjectileInfo.cpp:137
   DWARF DIE: 1307252
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CProjectileInfo * CProjectileInfo::GetProjectileInfo(int32 i)

{
  return gaProjectileInfo + i;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fe514` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7fe514` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7fe514` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000000, 8), (unique, 0x6db00, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x7fe518` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| i | (register, 0x4000, 4) | ? | — | 6 | 6 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| i | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fe508 | — |
| stmt_0 | StmtNode | assignment | 0x7fe514 | 0 |
| expr_1 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7fe514 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xe29508, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fe514 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x10000000, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_6 | StmtNode | return | 0x7fe518 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fe514 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x7fe514 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xe29508, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xe29508, 8) | inferred |
| 2 | 0x7fe514 | (register, 0x4000, 8) = ptradd((unique, 0x10000000, 8), (unique, 0x6db00, 8), (const, 0x38, 8)) | (register, 0x4000, 8) | (unique, 0x10000000, 8), (unique, 0x6db00, 8), (const, 0x38, 8) | inferred |
| 3 | 0x7fe518 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7fe508\n0x7fe518"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fe508 | 0x7fe518 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7fe508\n0x7fe51b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fe508 | 0x7fe51b | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | i | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887a28` | — | — | INDIRECTION | No | Yes |
| `0x90fc48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CProjectileInfo::GetProjectileInfo | CProjectileInfo | DATA | Yes | Yes |

## Class Context: `CProjectileInfo`

```mermaid
classDiagram
    class CProjectileInfo {
        eWeaponType m_eProjectileType
        CEntity * m_pEntProjectileOwner
        CEntity * m_pTargetEntity
        UInt32 m_fTimeExpires
        bool m_bProjectileActive
        RemoveAllProjectiles()
        IsProjectileInRange()
        RemoveIfThisIsAProjectile()
        Initialise()
        AddProjectile()
    }
    note "No inheritance relations found"
```

