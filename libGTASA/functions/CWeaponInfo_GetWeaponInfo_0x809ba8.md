# Function: `GetWeaponInfo`

> **Qualified Name:** `CWeaponInfo::GetWeaponInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x809ba8` |
| **Signature** | `CWeaponInfo * GetWeaponInfo(eWeaponType WeaponType, int8 nSkillLevel)` |
| **Return Type** | `CWeaponInfo *` |
| **Namespace** | `CWeaponInfo` |
| **Class** | `CWeaponInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x809ba8` .. `0x809bfb` |

## Function Metadata

**Comment:**

WeaponInfo.cpp:122
DWARF DIE: 133e294
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x809ba8
 * Qualified namespace: CWeaponInfo
 * Class / struct (namespace): CWeaponInfo
 * Signature: CWeaponInfo * GetWeaponInfo(eWeaponType WeaponType, int8 nSkillLevel)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: short | short
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: eWeaponType | eWeaponType
 */

/* WeaponInfo.cpp:122
   DWARF DIE: 133e294
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CWeaponInfo * CWeaponInfo::GetWeaponInfo(eWeaponType WeaponType,int8 nSkillLevel)

{
  short sVar1;
  
                    /* Unresolved local var: int16 WeaponTypeSlot@[???] */
  sVar1 = (short)WeaponType;
  switch(nSkillLevel) {
  case '\0':
    sVar1 = sVar1 + 0x19;
    break;
  case '\x01':
    break;
  case '\x02':
    sVar1 = sVar1 + 0x24;
    break;
  case '\x03':
    sVar1 = sVar1 + 0x2f;
    break;
  default:
    sVar1 = 0x2f;
  }
  return aWeaponInfo + sVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x809ba8` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x809bc4` | **BRANCHIND** | `` | `(register, 0x4008, 1)` | Indirect (computed) branch; target from register/memory |
| 2 | `0x809bc8` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4000, 2), (const, 0x19, 2)` | Integer addition |
| 3 | `0x809bcc` | **BRANCH** | `` | `(ram, 0x809be4, 1)` | Unconditional jump to target address |
| 4 | `0x809bd0` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x2f, 2)` | Direct copy/assignment of a value |
| 5 | `0x809bd4` | **BRANCH** | `` | `(ram, 0x809be4, 1)` | Unconditional jump to target address |
| 6 | `0x809bd8` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4000, 2), (const, 0x24, 2)` | Integer addition |
| 7 | `0x809bdc` | **BRANCH** | `` | `(ram, 0x809be4, 1)` | Unconditional jump to target address |
| 8 | `0x809be0` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4000, 2), (const, 0x2f, 2)` | Integer addition |
| 9 | `0x809be4` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2), (unique, 0x22f00, 2), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x809bec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 11 | `0x809bf4` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x809bf4` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x809bf8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar1 | (unique, 0x22f00, 2) | ? | — | 55 | 124 | 69 |
| sVar1 | (unique, 0x22f00, 2) | ? | — | 62 | 124 | 62 |
| sVar1 | (unique, 0x22f00, 2) | ? | — | 70 | 124 | 54 |
| sVar1 | (register, 0x4000, 2) | ? | — | 44 | 124 | 80 |
| sVar1 | (register, 0x4000, 2) | ? | — | 55 | 124 | 69 |
| sVar1 | (register, 0x4000, 2) | ? | — | 120 | 124 | 4 |
| nSkillLevel | (register, 0x4008, 1) | ? | — | 37 | 37 | 0 |
| WeaponType | (register, 0x4000, 4) | ? | — | 119 | 119 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nSkillLevel | typedef int8 char | 1 |
| WeaponType | eWeaponType | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar1 | (register, 0x4000, 2) | 0x809be4 | INT_SEXT@0x809bec |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 35 | Edges: 34

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x809ba8 | — |
| block_1 | BlockNode | B1 | 0x809bd0 | — |
| block_2 | BlockNode | B2 | 0x809be0 | — |
| block_3 | BlockNode | B3 | 0x809bd8 | — |
| block_4 | BlockNode | B4 | 0x809bc8 | — |
| block_5 | BlockNode | B5 | 0x809be4 | — |
| stmt_0 | StmtNode | assignment | 0x809ba8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x809bc4 | 1 |
| expr_3 | ExprNode | None (register, 0x4008, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x809bc8 | 2 |
| expr_5 | ExprNode | (unique, 0x22f00, 2) (register, 0x4000, 2), (const, 0x19, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x809bcc | 3 |
| expr_7 | ExprNode | None (ram, 0x809be4, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x809bd0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 2) (const, 0x2f, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x809bd4 | 5 |
| expr_11 | ExprNode | None (ram, 0x809be4, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x809bd8 | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 2) (register, 0x4000, 2), (const, 0x24, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x809bdc | 7 |
| expr_15 | ExprNode | None (ram, 0x809be4, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x809be0 | 8 |
| expr_17 | ExprNode | (unique, 0x22f00, 2) (register, 0x4000, 2), (const, 0x2f, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x809be4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2), (register, 0x4000, 2), (unique, ... | — | — |
| stmt_20 | StmtNode | assignment | 0x809bec | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x809bf4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000010, 8) (const, 0x0, 8), (const, 0xe2b0fc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x809bf4 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x10000010, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_26 | StmtNode | return | 0x809bf8 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x809ba8 | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 1 | 0x809bc4 | goto *((register, 0x4008, 1)) |  | (register, 0x4008, 1) | inferred |
| 2 | 0x809bc8 | (unique, 0x22f00, 2) = (register, 0x4000, 2) + (const, 0x19, 2) | (unique, 0x22f00, 2) | (register, 0x4000, 2), (const, 0x19, 2) | exact |
| 3 | 0x809bcc | branch((ram, 0x809be4, 1)) |  | (ram, 0x809be4, 1) | inferred |
| 4 | 0x809bd0 | (register, 0x4000, 2) = copy((const, 0x2f, 2)) | (register, 0x4000, 2) | (const, 0x2f, 2) | inferred |
| 5 | 0x809bd4 | branch((ram, 0x809be4, 1)) |  | (ram, 0x809be4, 1) | inferred |
| 6 | 0x809bd8 | (unique, 0x22f00, 2) = (register, 0x4000, 2) + (const, 0x24, 2) | (unique, 0x22f00, 2) | (register, 0x4000, 2), (const, 0x24, 2) | exact |
| 7 | 0x809bdc | branch((ram, 0x809be4, 1)) |  | (ram, 0x809be4, 1) | inferred |
| 8 | 0x809be0 | (unique, 0x22f00, 2) = (register, 0x4000, 2) + (const, 0x2f, 2) | (unique, 0x22f00, 2) | (register, 0x4000, 2), (const, 0x2f, 2) | exact |
| 9 | 0x809be4 | (register, 0x4000, 2) = phi((register, 0x4000, 2), (register, 0x4000, 2), (unique, 0x22f00, 2), (unique, 0x22f00, 2), (unique, 0x22f00, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2), (register, 0x4000, 2), (unique, 0x22f00, 2),... | inferred |
| 10 | 0x809bec | (register, 0x4040, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4040, 8) | (register, 0x4000, 2) | inferred |
| 11 | 0x809bf4 | (unique, 0x10000010, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b0fc, 8)) | (unique, 0x10000010, 8) | (const, 0x0, 8), (const, 0xe2b0fc, 8) | inferred |
| 12 | 0x809bf4 | (register, 0x4000, 8) = ptradd((unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0x70, 8)) | (register, 0x4000, 8) | (unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0x70, 8) | inferred |
| 13 | 0x809bf8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x809ba8\n0x809bc4"]
    BB1["Block 1\n0x809bd0\n0x809bd4"]
    BB2["Block 2\n0x809be0\n0x809be0"]
    BB3["Block 3\n0x809bd8\n0x809bdc"]
    BB4["Block 4\n0x809bc8\n0x809bcc"]
    BB5["Block 5\n0x809be4\n0x809bf8"]
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x809ba8 | 0x809bc4 | 0 | 5 |
| 1 | 0x809bd0 | 0x809bd4 | 1 | 1 |
| 2 | 0x809be0 | 0x809be0 | 1 | 1 |
| 3 | 0x809bd8 | 0x809bdc | 1 | 1 |
| 4 | 0x809bc8 | 0x809bcc | 1 | 1 |
| 5 | 0x809be4 | 0x809bf8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x809ba8\n0x809bb3"]
    BB1["Block 1\n0x809bb4\n0x809bc3"]
    BB2["Block 2\n0x809bc4\n0x809bc7"]
    BB3["Block 3\n0x809bc8\n0x809bcf"]
    BB4["Block 4\n0x809bd0\n0x809bd7"]
    BB5["Block 5\n0x809bd8\n0x809bdf"]
    BB6["Block 6\n0x809be0\n0x809be3"]
    BB7["Block 7\n0x809be4\n0x809bfb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x809ba8 | 0x809bb3 | 3 |
| 1 | 0x809bb4 | 0x809bc3 | 4 |
| 2 | 0x809bc4 | 0x809bc7 | 1 |
| 3 | 0x809bc8 | 0x809bcf | 2 |
| 4 | 0x809bd0 | 0x809bd7 | 2 |
| 5 | 0x809bd8 | 0x809bdf | 2 |
| 6 | 0x809be0 | 0x809be3 | 1 |
| 7 | 0x809be4 | 0x809bfb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 4, 5, 3, 2, 1 | out_edges=5 |
| indirect_branch | 0 | 0x809bc4 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nSkillLevel | typedef int8 char |
| parameter | WeaponType | eWeaponType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetWeaponInfo["GetWeaponInfo"]
    GetWeaponInfo_caller["GetWeaponInfo"]
    GetWeaponInfo_caller --> GetWeaponInfo
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9405d0` | — | — | DATA | No | Yes |
| `0x31ea4c` | CWeaponInfo::GetWeaponInfo | CWeaponInfo | COMPUTED_CALL | Yes | Yes |
| `0x887c60` | — | — | INDIRECTION | No | Yes |
| `0x910860` | — | — | DATA | No | Yes |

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

