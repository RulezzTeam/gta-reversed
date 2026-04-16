# Function: `ClearCrossHairImmediately`

> **Qualified Name:** `CWeaponEffects::ClearCrossHairImmediately`

| Property | Value |
| -------- | ----- |
| **Address** | `0x808d98` |
| **Signature** | `void ClearCrossHairImmediately(Int32 Index)` |
| **Return Type** | `void` |
| **Namespace** | `CWeaponEffects` |
| **Class** | `CWeaponEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x808d98` .. `0x808dc3` |

## Function Metadata

**Comment:**

WeaponEffects.cpp:211
DWARF DIE: 133816b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x808d98
 * Qualified namespace: CWeaponEffects
 * Class / struct (namespace): CWeaponEffects
 * Signature: void ClearCrossHairImmediately(Int32 Index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WeaponEffects.cpp:211
   DWARF DIE: 133816b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWeaponEffects::ClearCrossHairImmediately(Int32 Index)

{
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  gCrossHair[Index].clearTargetTimer = CTimer::m_snTimeInMilliseconds - 100;
  gCrossHair[Index].m_bRender = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x808db0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xcdc558, 4), (const, 0x64, 4)` | Integer subtraction |
| 1 | `0x808db4` | **PTRSUB** | `(unique, 0x10000004, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x808db4` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000004, 8), (unique, 0x10000044, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x808db4` | **INT_SEXT** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x808db4` | **INT_SEXT** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x808db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 6 | `0x808db8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x808db8` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x808db8` | **PTRADD** | `(unique, 0x1000002c, 8)` | `(unique, 0x1000000c, 8), (unique, 0x1000004c, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x808db8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x808dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x808dbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x808dbc` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x808dc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x808dc0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Index | (register, 0x4000, 4) | ? | — | 46 | 47 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Index | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x808d98 | — |
| stmt_0 | StmtNode | assignment | 0x808db0 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (ram, 0xcdc558, 4), (const, 0x64, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x808db4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000004, 8) (const, 0x0, 8), (const, 0xe2b070, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x808db4 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (unique, 0x10000004, 8), (unique, 0x10000044, 8), (cons... | — | — |
| stmt_6 | StmtNode | assignment | 0x808db4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x808db4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | store | 0x808db8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x808db8 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x808db8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000000c, 8) (const, 0x0, 8), (const, 0xe2b070, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x808db8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x1000000c, 8), (unique, 0x1000004c, 8), (co... | — | — |
| stmt_18 | StmtNode | assignment | 0x808db8 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002c, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | store | 0x808dbc | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003c, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x808dbc | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x808dbc | 12 |
| expr_25 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | return | 0x808dc0 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x808dc0 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x808db0 | (unique, 0x78c00, 4) = (ram, 0xcdc558, 4) - (const, 0x64, 4) | (unique, 0x78c00, 4) | (ram, 0xcdc558, 4), (const, 0x64, 4) | exact |
| 1 | 0x808db4 | (unique, 0x10000004, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b070, 8)) | (unique, 0x10000004, 8) | (const, 0x0, 8), (const, 0xe2b070, 8) | inferred |
| 2 | 0x808db4 | (register, 0x4048, 8) = ptradd((unique, 0x10000004, 8), (unique, 0x10000044, 8), (const, 0x2c, 8)) | (register, 0x4048, 8) | (unique, 0x10000004, 8), (unique, 0x10000044, 8), (const, 0x2c, 8) | inferred |
| 3 | 0x808db4 | (unique, 0x10000044, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000044, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x808db4 | (unique, 0x1000004c, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1000004c, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x808db8 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 6 | 0x808db8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11, 4) | inferred |
| 7 | 0x808db8 | (unique, 0x1000000c, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b070, 8)) | (unique, 0x1000000c, 8) | (const, 0x0, 8), (const, 0xe2b070, 8) | inferred |
| 8 | 0x808db8 | (unique, 0x1000002c, 8) = ptradd((unique, 0x1000000c, 8), (unique, 0x1000004c, 8), (const, 0x2c, 8)) | (unique, 0x1000002c, 8) | (unique, 0x1000000c, 8), (unique, 0x1000004c, 8), (const, 0x2c, 8) | inferred |
| 9 | 0x808db8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002c, 8), (const, 0x4, 8) | inferred |
| 10 | 0x808dbc | *((unique, 0x1000003c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000003c, 8), (const, 0x0, 1) | exact |
| 11 | 0x808dbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15, 4) | inferred |
| 12 | 0x808dbc | (unique, 0x1000003c, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 13 | 0x808dc0 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x808dc0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x808d98\n0x808dc0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x808d98 | 0x808dc0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x808d98\n0x808dc3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x808d98 | 0x808dc3 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Index | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000003c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearCrossHairImmediately["ClearCrossHairImmediately"]
    ClearCrossHairImmediately_caller["ClearCrossHairImmediately"]
    ClearCrossHairImmediately_caller --> ClearCrossHairImmediately
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearCrossHairImmediately` | `CWeaponEffects` | `0x3235d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942b98` | — | — | DATA | No | Yes |
| `0x3235dc` | CWeaponEffects::ClearCrossHairImmediately | CWeaponEffects | COMPUTED_CALL | Yes | Yes |
| `0x887c40` | — | — | INDIRECTION | No | Yes |
| `0x9107a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CWeaponEffects::ClearCrossHairImmediately | CWeaponEffects | DATA | Yes | Yes |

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

