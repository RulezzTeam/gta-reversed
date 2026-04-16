# Function: `IsLockedOn`

> **Qualified Name:** `CWeaponEffects::IsLockedOn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x808cfc` |
| **Signature** | `bool8 IsLockedOn(Int32 Index)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CWeaponEffects` |
| **Class** | `CWeaponEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x808cfc` .. `0x808d17` |

## Function Metadata

**Comment:**

WeaponEffects.cpp:149
DWARF DIE: 1337d6f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x808cfc
 * Qualified namespace: CWeaponEffects
 * Class / struct (namespace): CWeaponEffects
 * Signature: bool8 IsLockedOn(Int32 Index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WeaponEffects.cpp:149
   DWARF DIE: 1337d6f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool8 CWeaponEffects::IsLockedOn(Int32 Index)

{
  return (bool8)(int)gCrossHair[Index].m_bLockedOn;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x808d08` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x808d0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x808d0c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x808d0c` | **PTRADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000000, 8), (unique, 0x6db00, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x808d0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000018, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x808d10` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 6 | `0x808d14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x808d14` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| TRUNC | P-code operation |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Index | (register, 0x4000, 4) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Index | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x808cfc | — |
| stmt_0 | StmtNode | assignment | 0x808d08 | 0 |
| expr_1 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x808d0c | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x808d0c | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xe2b070, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x808d0c | 3 |
| expr_7 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000000, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_8 | StmtNode | assignment | 0x808d0c | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000018, 8), (const, 0x24, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x808d10 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | return | 0x808d14 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x808d14 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x808d08 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x808d0c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x808d0c | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b070, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xe2b070, 8) | inferred |
| 3 | 0x808d0c | (unique, 0x10000018, 8) = ptradd((unique, 0x10000000, 8), (unique, 0x6db00, 8), (const, 0x2c, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000000, 8), (unique, 0x6db00, 8), (const, 0x2c, 8) | inferred |
| 4 | 0x808d0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000018, 8), (const, 0x24, 8) | inferred |
| 5 | 0x808d10 | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 6 | 0x808d14 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x808d14 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x808cfc\n0x808d14"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x808cfc | 0x808d14 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x808cfc\n0x808d17"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x808cfc | 0x808d17 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Index | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsLockedOn["IsLockedOn"]
    IsLockedOn_caller["IsLockedOn"]
    IsLockedOn_caller --> IsLockedOn
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsLockedOn` | `CWeaponEffects` | `0x32c680` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9473f0` | — | — | DATA | No | Yes |
| `0x32c68c` | CWeaponEffects::IsLockedOn | CWeaponEffects | COMPUTED_CALL | Yes | Yes |
| `0x887c20` | — | — | INDIRECTION | No | Yes |
| `0x910740` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CWeaponEffects::IsLockedOn | CWeaponEffects | DATA | Yes | Yes |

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

