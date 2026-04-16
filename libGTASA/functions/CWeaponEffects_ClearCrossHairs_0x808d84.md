# Function: `ClearCrossHairs`

> **Qualified Name:** `CWeaponEffects::ClearCrossHairs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x808d84` |
| **Signature** | `void ClearCrossHairs(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWeaponEffects` |
| **Class** | `CWeaponEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x808d84` .. `0x808d97` |

## Function Metadata

**Comment:**

WeaponEffects.cpp:198
DWARF DIE: 133813c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x808d84
 * Qualified namespace: CWeaponEffects
 * Class / struct (namespace): CWeaponEffects
 * Signature: void ClearCrossHairs(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WeaponEffects.cpp:198
   DWARF DIE: 133813c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWeaponEffects::ClearCrossHairs(void)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
  gCrossHair[0].m_bRender = false;
  gCrossHair[1].m_bRender = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x808d8c` | **COPY** | `(ram, 0xe2b070, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x808d90` | **COPY** | `(ram, 0xe2b09c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x808d94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x808d94` | **COPY** | `(ram, 0xe2b070, 1)` | `(ram, 0xe2b070, 1)` | Direct copy/assignment of a value |
| 4 | `0x808d94` | **COPY** | `(ram, 0xe2b09c, 1)` | `(ram, 0xe2b09c, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x808d84 | — |
| stmt_0 | StmtNode | assignment | 0x808d8c | 0 |
| expr_1 | ExprNode | (ram, 0xe2b070, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x808d90 | 1 |
| expr_3 | ExprNode | (ram, 0xe2b09c, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | return | 0x808d94 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x808d94 | 3 |
| expr_7 | ExprNode | (ram, 0xe2b070, 1) (ram, 0xe2b070, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x808d94 | 4 |
| expr_9 | ExprNode | (ram, 0xe2b09c, 1) (ram, 0xe2b09c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x808d8c | (ram, 0xe2b070, 1) = copy((const, 0x0, 1)) | (ram, 0xe2b070, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x808d90 | (ram, 0xe2b09c, 1) = copy((const, 0x0, 1)) | (ram, 0xe2b09c, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x808d94 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x808d94 | (ram, 0xe2b070, 1) = copy((ram, 0xe2b070, 1)) | (ram, 0xe2b070, 1) | (ram, 0xe2b070, 1) | inferred |
| 4 | 0x808d94 | (ram, 0xe2b09c, 1) = copy((ram, 0xe2b09c, 1)) | (ram, 0xe2b09c, 1) | (ram, 0xe2b09c, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x808d84\n0x808d94"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x808d84 | 0x808d94 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x808d84\n0x808d97"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x808d84 | 0x808d97 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearCrossHairs["ClearCrossHairs"]
    ClearCrossHairs_caller["ClearCrossHairs"]
    ClearCrossHairs_caller --> ClearCrossHairs
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearCrossHairs` | `CWeaponEffects` | `0x32a5f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9463a8` | — | — | DATA | No | Yes |
| `0x32a5fc` | CWeaponEffects::ClearCrossHairs | CWeaponEffects | COMPUTED_CALL | Yes | Yes |
| `0x887c38` | — | — | INDIRECTION | No | Yes |
| `0x910788` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CWeaponEffects::ClearCrossHairs | CWeaponEffects | DATA | Yes | Yes |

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

