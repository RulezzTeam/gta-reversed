# Function: `StaticUpdate`

> **Qualified Name:** `CWeapon::StaticUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x807c50` |
| **Signature** | `void StaticUpdate(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x807c50` .. `0x807c9b` |

## Function Metadata

**Comment:**

Weapon.cpp:3404
DWARF DIE: 132e827
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x807c50
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: void StaticUpdate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* Weapon.cpp:3404
   DWARF DIE: 132e827
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWeapon::StaticUpdate(void)

{
  float fVar1;
  
  if ((ms_bTakePhoto) || (0 < m_nTakePhotoFrames)) {
    fVar1 = (float)(m_nTakePhotoFrames + -1);
                    /* Begin: inline float Max(float v1, float v2) */
    if (fVar1 <= 0.0) {
      fVar1 = 0.0;
    }
    m_nTakePhotoFrames = (int)fVar1;
    if (m_nTakePhotoFrames == 0) {
      ms_bTakePhoto = false;
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x807c68` | **CBRANCH** | `` | `(ram, 0x807c74, 1), (ram, 0xe2b029, 1)` | Conditional branch based on boolean condition |
| 1 | `0x807c70` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xe2b02c, 4)` | Signed integer less-than (<) |
| 2 | `0x807c70` | **CBRANCH** | `` | `(ram, 0x807c90, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x807c74` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xe2b02c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 4 | `0x807c78` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 5 | `0x807c80` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 6 | `0x807c80` | **CBRANCH** | `` | `(ram, 0x807c84, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x807c80` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x807c84` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 9 | `0x807c84` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x807c88` | **COPY** | `(ram, 0xe2b02c, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 11 | `0x807c8c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x807c8c` | **CBRANCH** | `` | `(ram, 0x807c94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x807c90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x807c90` | **COPY** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1)` | Direct copy/assignment of a value |
| 15 | `0x807c90` | **COPY** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4)` | Direct copy/assignment of a value |
| 16 | `0x807c90` | **MULTIEQUAL** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x807c94` | **COPY** | `(ram, 0xe2b029, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x807c98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x807c98` | **COPY** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1)` | Direct copy/assignment of a value |
| 20 | `0x807c98` | **COPY** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| TRUNC | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 51 | 106 | 55 |
| fVar1 | (register, 0x5000, 4) | ? | — | 28 | 106 | 78 |
| fVar1 | (register, 0x5000, 4) | ? | — | 46 | 106 | 60 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x807c84 | TRUNC@0x807c84 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x807c50 | — |
| block_1 | BlockNode | B1 | 0x807c6c | — |
| block_2 | BlockNode | B2 | 0x807c74 | — |
| block_3 | BlockNode | B3 | 0x807c80 | — |
| block_4 | BlockNode | B4 | 0x807c84 | — |
| block_5 | BlockNode | B5 | 0x807c94 | — |
| block_6 | BlockNode | B6 | 0x807c90 | — |
| stmt_0 | StmtNode | branch | 0x807c68 | 0 |
| expr_1 | ExprNode | None (ram, 0x807c74, 1), (ram, 0xe2b029, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x807c70 | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xe2b02c, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x807c70 | 2 |
| expr_5 | ExprNode | None (ram, 0x807c90, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x807c74 | 3 |
| expr_7 | ExprNode | (unique, 0x78c00, 4) (ram, 0xe2b02c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x807c78 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (unique, 0x78c00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x807c80 | 5 |
| expr_11 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x807c80 | 6 |
| expr_13 | ExprNode | None (ram, 0x807c84, 1), (unique, 0x177b00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x807c80 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x807c84 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x807c84 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x807c88 | 10 |
| expr_21 | ExprNode | (ram, 0xe2b02c, 4) (register, 0x4050, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x807c8c | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x807c8c | 12 |
| expr_25 | ExprNode | None (ram, 0x807c94, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | return | 0x807c90 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x807c90 | 14 |
| expr_29 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x807c90 | 15 |
| expr_31 | ExprNode | (ram, 0xe2b02c, 4) (ram, 0xe2b02c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x807c90 | 16 |
| expr_33 | ExprNode | (ram, 0xe2b02c, 4) (ram, 0xe2b02c, 4), (register, 0x4050, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x807c94 | 17 |
| expr_35 | ExprNode | (ram, 0xe2b029, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | return | 0x807c98 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x807c98 | 19 |
| expr_39 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x807c98 | 20 |
| expr_41 | ExprNode | (ram, 0xe2b02c, 4) (ram, 0xe2b02c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x807c68 | if ((ram, 0xe2b029, 1)) goto (ram, 0x807c74, 1) |  | (ram, 0x807c74, 1), (ram, 0xe2b029, 1) | inferred |
| 1 | 0x807c70 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xe2b02c, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xe2b02c, 4) | inferred |
| 2 | 0x807c70 | if ((unique, 0x2400, 1)) goto (ram, 0x807c90, 1) |  | (ram, 0x807c90, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x807c74 | (unique, 0x78c00, 4) = (ram, 0xe2b02c, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xe2b02c, 4), (const, 0xffffffff, 4) | exact |
| 4 | 0x807c78 | (register, 0x5000, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5000, 4) | (unique, 0x78c00, 4) | inferred |
| 5 | 0x807c80 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 6 | 0x807c80 | if ((unique, 0x177b00, 1)) goto (ram, 0x807c84, 1) |  | (ram, 0x807c84, 1), (unique, 0x177b00, 1) | inferred |
| 7 | 0x807c80 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x807c84 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x807c84 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 10 | 0x807c88 | (ram, 0xe2b02c, 4) = copy((register, 0x4050, 4)) | (ram, 0xe2b02c, 4) | (register, 0x4050, 4) | inferred |
| 11 | 0x807c8c | (unique, 0x31500, 1) = int_equal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 12 | 0x807c8c | if ((unique, 0x31500, 1)) goto (ram, 0x807c94, 1) |  | (ram, 0x807c94, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x807c90 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x807c90 | (ram, 0xe2b029, 1) = copy((ram, 0xe2b029, 1)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1) | inferred |
| 15 | 0x807c90 | (ram, 0xe2b02c, 4) = copy((ram, 0xe2b02c, 4)) | (ram, 0xe2b02c, 4) | (ram, 0xe2b02c, 4) | inferred |
| 16 | 0x807c90 | (ram, 0xe2b02c, 4) = phi((ram, 0xe2b02c, 4), (register, 0x4050, 4)) | (ram, 0xe2b02c, 4) | (ram, 0xe2b02c, 4), (register, 0x4050, 4) | inferred |
| 17 | 0x807c94 | (ram, 0xe2b029, 1) = copy((const, 0x0, 1)) | (ram, 0xe2b029, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x807c98 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x807c98 | (ram, 0xe2b029, 1) = copy((ram, 0xe2b029, 1)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1) | inferred |
| 20 | 0x807c98 | (ram, 0xe2b02c, 4) = copy((ram, 0xe2b02c, 4)) | (ram, 0xe2b02c, 4) | (ram, 0xe2b02c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x807c50\n0x807c68"]
    BB1["Block 1\n0x807c6c\n0x807c70"]
    BB2["Block 2\n0x807c74\n0x807c80"]
    BB3["Block 3\n0x807c80\n0x807c80"]
    BB4["Block 4\n0x807c84\n0x807c8c"]
    BB5["Block 5\n0x807c94\n0x807c98"]
    BB6["Block 6\n0x807c90\n0x807c90"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x807c50 | 0x807c68 | 0 | 2 |
| 1 | 0x807c6c | 0x807c70 | 1 | 2 |
| 2 | 0x807c74 | 0x807c80 | 2 | 2 |
| 3 | 0x807c80 | 0x807c80 | 1 | 1 |
| 4 | 0x807c84 | 0x807c8c | 2 | 2 |
| 5 | 0x807c94 | 0x807c98 | 1 | 0 |
| 6 | 0x807c90 | 0x807c90 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x807c50\n0x807c6b"]
    BB1["Block 1\n0x807c6c\n0x807c73"]
    BB2["Block 2\n0x807c74\n0x807c8f"]
    BB3["Block 3\n0x807c90\n0x807c93"]
    BB4["Block 4\n0x807c94\n0x807c9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x807c50 | 0x807c6b | 7 |
| 1 | 0x807c6c | 0x807c73 | 2 |
| 2 | 0x807c74 | 0x807c8f | 7 |
| 3 | 0x807c90 | 0x807c93 | 1 |
| 4 | 0x807c94 | 0x807c9b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StaticUpdate["StaticUpdate"]
    StaticUpdate_caller["StaticUpdate"]
    StaticUpdate_caller --> StaticUpdate
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StaticUpdate` | `CWeapon` | `0x31fe50` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940fd8` | — | — | DATA | No | Yes |
| `0x31fe5c` | CWeapon::StaticUpdate | CWeapon | COMPUTED_CALL | Yes | Yes |
| `0x887b98` | — | — | INDIRECTION | No | Yes |
| `0x9104c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CWeapon::StaticUpdate | CWeapon | DATA | Yes | Yes |

## Class Context: `CWeapon`

```mermaid
classDiagram
    class CWeapon {
        eWeaponType m_eWeaponType
        eWeaponState m_eState
        int32 m_nAmmoInClip
        int32 m_nAmmoTotal
        uint32 m_nTimer
        GenerateDamageEvent()
        CWeapon()
        Initialise()
        TargetWeaponRangeMultiplier()
        DoTankDoomAiming()
    }
    note "No inheritance relations found"
```

