# Function: `GetSkillStatIndex`

> **Qualified Name:** `CWeaponInfo::GetSkillStatIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x809bfc` |
| **Signature** | `int32 GetSkillStatIndex(eWeaponType WeaponType)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CWeaponInfo` |
| **Class** | `CWeaponInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x809bfc` .. `0x809c23` |

## Function Metadata

**Comment:**

WeaponInfo.cpp:143
DWARF DIE: 133e2d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x809bfc
 * Qualified namespace: CWeaponInfo
 * Class / struct (namespace): CWeaponInfo
 * Signature: int32 GetSkillStatIndex(eWeaponType WeaponType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: eWeaponType | eWeaponType
 */

/* WeaponInfo.cpp:143
   DWARF DIE: 133e2d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CWeaponInfo::GetSkillStatIndex(eWeaponType WeaponType)

{
  int iVar1;
  
                    /* Unresolved local var: int32 nWeaponIndex@[???] */
  if (10 < WeaponType - WEAPONTYPE_PISTOL) {
    return -1;
  }
  iVar1 = 0x4b;
  if ((int)WeaponType < 0x20) {
    iVar1 = WeaponType + WEAPONTYPE_LAST_WEAPONTYPE;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x809bfc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x16, 4)` | Integer subtraction |
| 1 | `0x809c04` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0xa, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 2 | `0x809c04` | **CBRANCH** | `` | `(ram, 0x809c10, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 3 | `0x809c0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 4 | `0x809c0c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 5 | `0x809c10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x2f, 4)` | Integer addition |
| 6 | `0x809c1c` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10000016, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 7 | `0x809c1c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 8 | `0x809c1c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000000e, 4), (unique, 0x10000012, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x809c1c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4b, 4)` | Direct copy/assignment of a value |
| 10 | `0x809c1c` | **COPY** | `(unique, 0x1000000e, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 11 | `0x809c1c` | **COPY** | `(unique, 0x10000012, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 12 | `0x809c1c` | **CAST** | `(unique, 0x10000016, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 13 | `0x809c20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x809c20` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 46 | 56 | 10 |
| iVar1 | (unique, 0x1000000e, 4) | ? | — | 46 | 71 | 25 |
| iVar1 | (unique, 0x10000012, 4) | ? | — | 46 | 72 | 26 |
| WeaponType | (register, 0x4000, 4) | ? | — | 0 | 73 | 73 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WeaponType | eWeaponType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| WeaponType | eWeaponType | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | 0x809c1c | COPY@0x809c20 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x809bfc | — |
| block_1 | BlockNode | B1 | 0x809c10 | — |
| block_2 | BlockNode | B2 | 0x809c1c | — |
| block_3 | BlockNode | B3 | 0x809c1c | — |
| block_4 | BlockNode | B4 | 0x809c08 | — |
| stmt_0 | StmtNode | assignment | 0x809bfc | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x16, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x809c04 | 1 |
| expr_3 | ExprNode | (unique, 0x2000, 1) (const, 0xa, 4), (unique, 0x78c00, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x809c04 | 2 |
| expr_5 | ExprNode | None (ram, 0x809c10, 1), (unique, 0x2000, 1) | — | — |
| stmt_6 | StmtNode | return | 0x809c0c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x809c0c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x809c10 | 5 |
| expr_11 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x2f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x809c1c | 6 |
| expr_13 | ExprNode | (unique, 0x4100, 1) (unique, 0x10000016, 4), (const, 0x20, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x809c1c | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x809c1c | 8 |
| expr_17 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000000e, 4), (unique, 0x10000012, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x809c1c | 9 |
| expr_19 | ExprNode | (register, 0x4048, 4) (const, 0x4b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x809c1c | 10 |
| expr_21 | ExprNode | (unique, 0x1000000e, 4) (register, 0x4048, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x809c1c | 11 |
| expr_23 | ExprNode | (unique, 0x10000012, 4) (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x809c1c | 12 |
| expr_25 | ExprNode | (unique, 0x10000016, 4) (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | return | 0x809c20 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x809c20 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x809bfc | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x16, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x16, 4) | exact |
| 1 | 0x809c04 | (unique, 0x2000, 1) = int_less((const, 0xa, 4), (unique, 0x78c00, 4)) | (unique, 0x2000, 1) | (const, 0xa, 4), (unique, 0x78c00, 4) | inferred |
| 2 | 0x809c04 | if ((unique, 0x2000, 1)) goto (ram, 0x809c10, 1) |  | (ram, 0x809c10, 1), (unique, 0x2000, 1) | inferred |
| 3 | 0x809c0c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 4 | 0x809c0c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 5 | 0x809c10 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x2f, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x2f, 4) | exact |
| 6 | 0x809c1c | (unique, 0x4100, 1) = int_sless((unique, 0x10000016, 4), (const, 0x20, 4)) | (unique, 0x4100, 1) | (unique, 0x10000016, 4), (const, 0x20, 4) | inferred |
| 7 | 0x809c1c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 8 | 0x809c1c | (unique, 0x3b200, 4) = phi((unique, 0x1000000e, 4), (unique, 0x10000012, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000000e, 4), (unique, 0x10000012, 4) | inferred |
| 9 | 0x809c1c | (register, 0x4048, 4) = copy((const, 0x4b, 4)) | (register, 0x4048, 4) | (const, 0x4b, 4) | inferred |
| 10 | 0x809c1c | (unique, 0x1000000e, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000000e, 4) | (register, 0x4048, 4) | inferred |
| 11 | 0x809c1c | (unique, 0x10000012, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000012, 4) | (unique, 0x22f00, 4) | inferred |
| 12 | 0x809c1c | (unique, 0x10000016, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000016, 4) | (register, 0x4000, 4) | inferred |
| 13 | 0x809c20 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x809c20 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x809bfc\n0x809c04"]
    BB1["Block 1\n0x809c10\n0x809c1c"]
    BB2["Block 2\n0x809c1c\n0x809c1c"]
    BB3["Block 3\n0x809c1c\n0x809c20"]
    BB4["Block 4\n0x809c08\n0x809c0c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x809bfc | 0x809c04 | 0 | 2 |
| 1 | 0x809c10 | 0x809c1c | 1 | 2 |
| 2 | 0x809c1c | 0x809c1c | 1 | 1 |
| 3 | 0x809c1c | 0x809c20 | 2 | 0 |
| 4 | 0x809c08 | 0x809c0c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x809bfc\n0x809c07"]
    BB1["Block 1\n0x809c08\n0x809c0f"]
    BB2["Block 2\n0x809c10\n0x809c23"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x809bfc | 0x809c07 | 3 |
| 1 | 0x809c08 | 0x809c0f | 2 |
| 2 | 0x809c10 | 0x809c23 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WeaponType | eWeaponType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetSkillStatIndex["GetSkillStatIndex"]
    GetSkillStatIndex_caller["GetSkillStatIndex"]
    GetSkillStatIndex_caller --> GetSkillStatIndex
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetSkillStatIndex` | `CWeaponInfo` | `0x32c870` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9474e8` | — | — | DATA | No | Yes |
| `0x32c87c` | CWeaponInfo::GetSkillStatIndex | CWeaponInfo | COMPUTED_CALL | Yes | Yes |
| `0x887c68` | — | — | INDIRECTION | No | Yes |
| `0x910878` | — | — | DATA | No | Yes |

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

