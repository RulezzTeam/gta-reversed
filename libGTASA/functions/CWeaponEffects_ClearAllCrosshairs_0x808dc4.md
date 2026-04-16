# Function: `ClearAllCrosshairs`

> **Qualified Name:** `CWeaponEffects::ClearAllCrosshairs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x808dc4` |
| **Signature** | `void ClearAllCrosshairs(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWeaponEffects` |
| **Class** | `CWeaponEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x808dc4` .. `0x808def` |

## Function Metadata

**Comment:**

WeaponEffects.cpp:226
DWARF DIE: 13381a5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x808dc4
 * Qualified namespace: CWeaponEffects
 * Class / struct (namespace): CWeaponEffects
 * Signature: void ClearAllCrosshairs(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WeaponEffects.cpp:226
   DWARF DIE: 13381a5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWeaponEffects::ClearAllCrosshairs(void)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???]
                       Begin: inline void ClearCrossHairImmediately(Int32 Index) */
  gCrossHair[0].m_bRender = false;
  gCrossHair[0].clearTargetTimer = CTimer::m_snTimeInMilliseconds - 100;
  gCrossHair[1].clearTargetTimer = CTimer::m_snTimeInMilliseconds - 100;
  gCrossHair[1].m_bRender = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x808dd8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xcdc558, 4), (const, 0x64, 4)` | Integer subtraction |
| 1 | `0x808ddc` | **COPY** | `(ram, 0xe2b070, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x808de0` | **COPY** | `(ram, 0xe2b074, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 3 | `0x808de4` | **COPY** | `(ram, 0xe2b0a0, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 4 | `0x808de8` | **COPY** | `(ram, 0xe2b09c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x808dec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x808dec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7 | `0x808dec` | **COPY** | `(ram, 0xe2b070, 1)` | `(ram, 0xe2b070, 1)` | Direct copy/assignment of a value |
| 8 | `0x808dec` | **COPY** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4)` | Direct copy/assignment of a value |
| 9 | `0x808dec` | **COPY** | `(ram, 0xe2b09c, 1)` | `(ram, 0xe2b09c, 1)` | Direct copy/assignment of a value |
| 10 | `0x808dec` | **COPY** | `(ram, 0xe2b0a0, 4)` | `(ram, 0xe2b0a0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x808dc4 | — |
| stmt_0 | StmtNode | assignment | 0x808dd8 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (ram, 0xcdc558, 4), (const, 0x64, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x808ddc | 1 |
| expr_3 | ExprNode | (ram, 0xe2b070, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x808de0 | 2 |
| expr_5 | ExprNode | (ram, 0xe2b074, 4) (unique, 0x78c00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x808de4 | 3 |
| expr_7 | ExprNode | (ram, 0xe2b0a0, 4) (unique, 0x78c00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x808de8 | 4 |
| expr_9 | ExprNode | (ram, 0xe2b09c, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | return | 0x808dec | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x808dec | 6 |
| expr_13 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x808dec | 7 |
| expr_15 | ExprNode | (ram, 0xe2b070, 1) (ram, 0xe2b070, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x808dec | 8 |
| expr_17 | ExprNode | (ram, 0xe2b074, 4) (ram, 0xe2b074, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x808dec | 9 |
| expr_19 | ExprNode | (ram, 0xe2b09c, 1) (ram, 0xe2b09c, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x808dec | 10 |
| expr_21 | ExprNode | (ram, 0xe2b0a0, 4) (ram, 0xe2b0a0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x808dd8 | (unique, 0x78c00, 4) = (ram, 0xcdc558, 4) - (const, 0x64, 4) | (unique, 0x78c00, 4) | (ram, 0xcdc558, 4), (const, 0x64, 4) | exact |
| 1 | 0x808ddc | (ram, 0xe2b070, 1) = copy((const, 0x0, 1)) | (ram, 0xe2b070, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x808de0 | (ram, 0xe2b074, 4) = copy((unique, 0x78c00, 4)) | (ram, 0xe2b074, 4) | (unique, 0x78c00, 4) | inferred |
| 3 | 0x808de4 | (ram, 0xe2b0a0, 4) = copy((unique, 0x78c00, 4)) | (ram, 0xe2b0a0, 4) | (unique, 0x78c00, 4) | inferred |
| 4 | 0x808de8 | (ram, 0xe2b09c, 1) = copy((const, 0x0, 1)) | (ram, 0xe2b09c, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x808dec | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x808dec | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 7 | 0x808dec | (ram, 0xe2b070, 1) = copy((ram, 0xe2b070, 1)) | (ram, 0xe2b070, 1) | (ram, 0xe2b070, 1) | inferred |
| 8 | 0x808dec | (ram, 0xe2b074, 4) = copy((ram, 0xe2b074, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4) | inferred |
| 9 | 0x808dec | (ram, 0xe2b09c, 1) = copy((ram, 0xe2b09c, 1)) | (ram, 0xe2b09c, 1) | (ram, 0xe2b09c, 1) | inferred |
| 10 | 0x808dec | (ram, 0xe2b0a0, 4) = copy((ram, 0xe2b0a0, 4)) | (ram, 0xe2b0a0, 4) | (ram, 0xe2b0a0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x808dc4\n0x808dec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x808dc4 | 0x808dec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x808dc4\n0x808def"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x808dc4 | 0x808def | 11 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearAllCrosshairs["ClearAllCrosshairs"]
    ClearAllCrosshairs_caller["ClearAllCrosshairs"]
    ClearAllCrosshairs_caller --> ClearAllCrosshairs
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearAllCrosshairs` | `CWeaponEffects` | `0x323d70` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942f68` | — | — | DATA | No | Yes |
| `0x323d7c` | CWeaponEffects::ClearAllCrosshairs | CWeaponEffects | COMPUTED_CALL | Yes | Yes |
| `0x887c48` | — | — | INDIRECTION | No | Yes |
| `0x9107b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CWeaponEffects::ClearAllCrosshairs | CWeaponEffects | DATA | Yes | Yes |

## Class Context: `CWeaponEffects`

```mermaid
classDiagram
    class CWeaponEffects {
        bool m_bRender
        uint32 clearTargetTimer
        CVector m_vecTargetPos
        uint8 m_red
        uint8 m_green
        Shutdown()
        MarkTarget()
        ClearCrossHair()
        ClearCrossHairImmediately()
        ClearAllCrosshairs()
    }
    note "No inheritance relations found"
```

