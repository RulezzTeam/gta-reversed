# Function: `ClearCrossHair`

> **Qualified Name:** `CWeaponEffects::ClearCrossHair`

| Property | Value |
| -------- | ----- |
| **Address** | `0x808d5c` |
| **Signature** | `void ClearCrossHair(Int32 Index)` |
| **Return Type** | `void` |
| **Namespace** | `CWeaponEffects` |
| **Class** | `CWeaponEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x808d5c` .. `0x808d83` |

## Function Metadata

**Comment:**

WeaponEffects.cpp:185
DWARF DIE: 133810e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x808d5c
 * Qualified namespace: CWeaponEffects
 * Class / struct (namespace): CWeaponEffects
 * Signature: void ClearCrossHair(Int32 Index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WeaponEffects.cpp:185
   DWARF DIE: 133810e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWeaponEffects::ClearCrossHair(Int32 Index)

{
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  gCrossHair[Index].clearTargetTimer = CTimer::m_snTimeInMilliseconds + 400;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x808d74` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x190, 4)` | Integer addition |
| 1 | `0x808d78` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x808d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3 | `0x808d7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x808d7c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x808d7c` | **PTRADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000000, 8), (unique, 0x6db00, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x808d7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x808d80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x808d80` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Index | (register, 0x4000, 4) | ? | — | 17 | 17 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Index | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x808d5c | — |
| stmt_0 | StmtNode | assignment | 0x808d74 | 0 |
| expr_1 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcdc558, 4), (const, 0x190, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x808d78 | 1 |
| expr_3 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | store | 0x808d7c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x808d7c | 3 |
| expr_7 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x808d7c | 4 |
| expr_9 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xe2b070, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x808d7c | 5 |
| expr_11 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000000, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_12 | StmtNode | assignment | 0x808d7c | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000018, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | return | 0x808d80 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x808d80 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x808d74 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0x190, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0x190, 4) | exact |
| 1 | 0x808d78 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x808d7c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 3 | 0x808d7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16, 4) | inferred |
| 4 | 0x808d7c | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b070, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xe2b070, 8) | inferred |
| 5 | 0x808d7c | (unique, 0x10000018, 8) = ptradd((unique, 0x10000000, 8), (unique, 0x6db00, 8), (const, 0x2c, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000000, 8), (unique, 0x6db00, 8), (const, 0x2c, 8) | inferred |
| 6 | 0x808d7c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000018, 8), (const, 0x4, 8) | inferred |
| 7 | 0x808d80 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x808d80 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x808d5c\n0x808d80"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x808d5c | 0x808d80 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x808d5c\n0x808d83"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x808d5c | 0x808d83 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Index | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearCrossHair["ClearCrossHair"]
    ClearCrossHair_caller["ClearCrossHair"]
    ClearCrossHair_caller --> ClearCrossHair
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearCrossHair` | `CWeaponEffects` | `0x3230f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942928` | — | — | DATA | No | Yes |
| `0x3230fc` | CWeaponEffects::ClearCrossHair | CWeaponEffects | COMPUTED_CALL | Yes | Yes |
| `0x887c30` | — | — | INDIRECTION | No | Yes |
| `0x910770` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CWeaponEffects::ClearCrossHair | CWeaponEffects | DATA | Yes | Yes |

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

