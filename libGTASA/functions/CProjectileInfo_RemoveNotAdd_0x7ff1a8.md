# Function: `RemoveNotAdd`

> **Qualified Name:** `CProjectileInfo::RemoveNotAdd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ff1a8` |
| **Signature** | `void RemoveNotAdd(CEntity * pProjOwner, eWeaponType ProjType, CVector vecPosn)` |
| **Return Type** | `void` |
| **Namespace** | `CProjectileInfo` |
| **Class** | `CProjectileInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x7ff1a8` .. `0x7ff217` |

## Function Metadata

**Comment:**

ProjectileInfo.cpp:743
DWARF DIE: 130a05d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ff1a8
 * Qualified namespace: CProjectileInfo
 * Class / struct (namespace): CProjectileInfo
 * Signature: void RemoveNotAdd(CEntity * pProjOwner, eWeaponType ProjType, CVector vecPosn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddExplosion @ 0x31b380 | CExplosion
 * TYPE: CEntity * | CEntity
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: eWeaponType | eWeaponType
 * TYPE: eExplosionType | eExplosionType
 */

/* ProjectileInfo.cpp:743
   DWARF DIE: 130a05d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CProjectileInfo::RemoveNotAdd(CEntity *pProjOwner,eWeaponType ProjType,CVector vecPosn)

{
  eExplosionType ExplosionType;
  
  if (ProjType != WEAPONTYPE_REMOTE_SATCHEL_CHARGE) {
    if (ProjType == WEAPONTYPE_MOLOTOV) {
      ExplosionType = EXP_TYPE_MOLOTOV;
      goto LAB_007ff208;
    }
    if (ProjType != WEAPONTYPE_GRENADE) {
      if (1 < ProjType - WEAPONTYPE_ROCKET) {
        return;
      }
      ExplosionType = EXP_TYPE_ROCKET;
      goto LAB_007ff208;
    }
  }
  ExplosionType = EXP_TYPE_GRENADE;
LAB_007ff208:
  CExplosion::AddExplosion((CEntity *)0x0,pProjOwner,ExplosionType,vecPosn,0,'\x01',-1.0,'\0');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ff1a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x27, 4)` | Integer inequality comparison (!=) |
| 1 | `0x7ff1b0` | **CBRANCH** | `` | `(ram, 0x7ff1c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7ff1b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| 3 | `0x7ff1b8` | **CBRANCH** | `` | `(ram, 0x7ff1dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7ff1bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| 5 | `0x7ff1c0` | **CBRANCH** | `` | `(ram, 0x7ff1e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7ff1d4` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x7ff1d8` | **BRANCH** | `` | `(ram, 0x7ff208, 1)` | Unconditional jump to target address |
| 8 | `0x7ff1e0` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 9 | `0x7ff1e4` | **BRANCH** | `` | `(ram, 0x7ff1fc, 1)` | Unconditional jump to target address |
| 10 | `0x7ff1e8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x13, 4)` | Integer subtraction |
| 11 | `0x7ff1f0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 12 | `0x7ff1f0` | **CBRANCH** | `` | `(ram, 0x7ff214, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7ff1f8` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 14 | `0x7ff208` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7ff210` | **CALL** | `` | `(ram, 0x31b380, 8), (const, 0x0, 8), (register, 0x4000, 8), (register...` | Direct function call |
| 16 | `0x7ff210` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x7ff214` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pProjOwner | (register, 0x4000, 8) | ? | — | 50 | 50 | 0 |
| vecPosn | (VARIABLE, 0x0, 12) | ? | — | 50 | 50 | 0 |
| ProjType | (register, 0x4008, 4) | ? | — | 5 | 52 | 47 |
| ExplosionType | (register, 0x4010, 4) | ? | — | 50 | 207 | 157 |
| ExplosionType | (register, 0x4010, 4) | ? | — | 206 | 207 | 1 |
| ExplosionType | (register, 0x4010, 4) | ? | — | 207 | 210 | 3 |
| ExplosionType | (register, 0x4010, 4) | ? | — | 207 | 209 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pProjOwner | CEntity * | 1 |
| vecPosn | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| ProjType | eWeaponType | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ExplosionType | (register, 0x4010, 4) | 0x7ff208 | CALL@0x7ff210 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ff1a8 | — |
| block_1 | BlockNode | B1 | 0x7ff1b4 | — |
| block_2 | BlockNode | B2 | 0x7ff1dc | — |
| block_3 | BlockNode | B3 | 0x7ff1bc | — |
| block_4 | BlockNode | B4 | 0x7ff1c4 | — |
| block_5 | BlockNode | B5 | 0x7ff1e8 | — |
| block_6 | BlockNode | B6 | 0x7ff214 | — |
| block_7 | BlockNode | B7 | 0x7ff1f4 | — |
| block_8 | BlockNode | B8 | 0x7ff208 | — |
| stmt_0 | StmtNode | assignment | 0x7ff1a8 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x27, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7ff1b0 | 1 |
| expr_3 | ExprNode | None (ram, 0x7ff1c4, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ff1b4 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x12, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7ff1b8 | 3 |
| expr_7 | ExprNode | None (ram, 0x7ff1dc, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ff1bc | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x10, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x7ff1c0 | 5 |
| expr_11 | ExprNode | None (ram, 0x7ff1e8, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ff1d4 | 6 |
| expr_13 | ExprNode | (register, 0x4010, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x7ff1d8 | 7 |
| expr_15 | ExprNode | None (ram, 0x7ff208, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ff1e0 | 8 |
| expr_17 | ExprNode | (register, 0x4010, 4) (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7ff1e4 | 9 |
| expr_19 | ExprNode | None (ram, 0x7ff1fc, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ff1e8 | 10 |
| expr_21 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x13, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ff1f0 | 11 |
| expr_23 | ExprNode | (unique, 0x1d00, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x7ff1f0 | 12 |
| expr_25 | ExprNode | None (ram, 0x7ff214, 1), (unique, 0x1d00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ff1f8 | 13 |
| expr_27 | ExprNode | (register, 0x4010, 4) (const, 0x2, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ff208 | 14 |
| expr_29 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4), (register... | — | — |
| stmt_30 | StmtNode | call | 0x7ff210 | 15 |
| expr_31 | ExprNode | None (ram, 0x31b380, 8), (const, 0x0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_32 | StmtNode | return | 0x7ff210 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | return | 0x7ff214 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ff1a8 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x27, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x27, 4) | inferred |
| 1 | 0x7ff1b0 | if ((register, 0x108, 1)) goto (ram, 0x7ff1c4, 1) |  | (ram, 0x7ff1c4, 1), (register, 0x108, 1) | inferred |
| 2 | 0x7ff1b4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x12, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x12, 4) | inferred |
| 3 | 0x7ff1b8 | if ((register, 0x108, 1)) goto (ram, 0x7ff1dc, 1) |  | (ram, 0x7ff1dc, 1), (register, 0x108, 1) | inferred |
| 4 | 0x7ff1bc | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x10, 4) | inferred |
| 5 | 0x7ff1c0 | if ((register, 0x108, 1)) goto (ram, 0x7ff1e8, 1) |  | (ram, 0x7ff1e8, 1), (register, 0x108, 1) | inferred |
| 6 | 0x7ff1d4 | (register, 0x4010, 4) = copy((const, 0x0, 4)) | (register, 0x4010, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x7ff1d8 | branch((ram, 0x7ff208, 1)) |  | (ram, 0x7ff208, 1) | inferred |
| 8 | 0x7ff1e0 | (register, 0x4010, 4) = copy((const, 0x1, 4)) | (register, 0x4010, 4) | (const, 0x1, 4) | inferred |
| 9 | 0x7ff1e4 | branch((ram, 0x7ff1fc, 1)) |  | (ram, 0x7ff1fc, 1) | inferred |
| 10 | 0x7ff1e8 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x13, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x13, 4) | exact |
| 11 | 0x7ff1f0 | (unique, 0x1d00, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 12 | 0x7ff1f0 | if ((unique, 0x1d00, 1)) goto (ram, 0x7ff214, 1) |  | (ram, 0x7ff214, 1), (unique, 0x1d00, 1) | inferred |
| 13 | 0x7ff1f8 | (register, 0x4010, 4) = copy((const, 0x2, 4)) | (register, 0x4010, 4) | (const, 0x2, 4) | inferred |
| 14 | 0x7ff208 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 15 | 0x7ff210 | (ram, 0x31b380, 8)((const, 0x0, 8), (register, 0x4000, 8), (register, 0x4010, 4), (VARIABLE, 0x0, 12), (const, 0x0, 4), (const, 0x1, 1), (const, 0xbf800000, 4), (const, 0x0, 1)) |  | (ram, 0x31b380, 8), (const, 0x0, 8), (register, 0x4000, 8), (regist... | inferred |
| 16 | 0x7ff210 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x7ff214 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7ff1a8\n0x7ff1b0"]
    BB1["Block 1\n0x7ff1b4\n0x7ff1b8"]
    BB2["Block 2\n0x7ff1dc\n0x7ff1e4"]
    BB3["Block 3\n0x7ff1bc\n0x7ff1c0"]
    BB4["Block 4\n0x7ff1c4\n0x7ff1d8"]
    BB5["Block 5\n0x7ff1e8\n0x7ff1f0"]
    BB6["Block 6\n0x7ff214\n0x7ff214"]
    BB7["Block 7\n0x7ff1f4\n0x7ff1f8"]
    BB8["Block 8\n0x7ff208\n0x7ff210"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ff1a8 | 0x7ff1b0 | 0 | 2 |
| 1 | 0x7ff1b4 | 0x7ff1b8 | 1 | 2 |
| 2 | 0x7ff1dc | 0x7ff1e4 | 1 | 1 |
| 3 | 0x7ff1bc | 0x7ff1c0 | 1 | 2 |
| 4 | 0x7ff1c4 | 0x7ff1d8 | 2 | 1 |
| 5 | 0x7ff1e8 | 0x7ff1f0 | 1 | 2 |
| 6 | 0x7ff214 | 0x7ff214 | 1 | 0 |
| 7 | 0x7ff1f4 | 0x7ff1f8 | 1 | 1 |
| 8 | 0x7ff208 | 0x7ff210 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7ff1a8\n0x7ff1b3"]
    BB1["Block 1\n0x7ff1b4\n0x7ff1bb"]
    BB2["Block 2\n0x7ff1bc\n0x7ff1c3"]
    BB3["Block 3\n0x7ff1c4\n0x7ff1db"]
    BB4["Block 4\n0x7ff1dc\n0x7ff1e7"]
    BB5["Block 5\n0x7ff1e8\n0x7ff1f3"]
    BB6["Block 6\n0x7ff1f4\n0x7ff1fb"]
    BB7["Block 7\n0x7ff1fc\n0x7ff207"]
    BB8["Block 8\n0x7ff208\n0x7ff213"]
    BB9["Block 9\n0x7ff214\n0x7ff217"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ff1a8 | 0x7ff1b3 | 3 |
| 1 | 0x7ff1b4 | 0x7ff1bb | 2 |
| 2 | 0x7ff1bc | 0x7ff1c3 | 2 |
| 3 | 0x7ff1c4 | 0x7ff1db | 6 |
| 4 | 0x7ff1dc | 0x7ff1e7 | 3 |
| 5 | 0x7ff1e8 | 0x7ff1f3 | 3 |
| 6 | 0x7ff1f4 | 0x7ff1fb | 2 |
| 7 | 0x7ff1fc | 0x7ff207 | 3 |
| 8 | 0x7ff208 | 0x7ff213 | 3 |
| 9 | 0x7ff214 | 0x7ff217 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pProjOwner | CEntity * |
| parameter | vecPosn | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | ProjType | eWeaponType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b380, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveNotAdd["RemoveNotAdd"]
    RemoveNotAdd_caller["RemoveNotAdd"]
    RemoveNotAdd_caller --> RemoveNotAdd
    AddExplosion_callee["AddExplosion"]
    RemoveNotAdd -->|"call"| AddExplosion_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveNotAdd` | `CProjectileInfo` | `0x3278b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddExplosion` | `CExplosion` | `0x31b380` | `0x7ff210` | No | Yes | AddExplosion |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944d08` | — | — | DATA | No | Yes |
| `0x3278bc` | CProjectileInfo::RemoveNotAdd | CProjectileInfo | COMPUTED_CALL | Yes | Yes |
| `0x887a48` | — | — | INDIRECTION | No | Yes |
| `0x90fcf0` | — | — | DATA | No | Yes |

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

