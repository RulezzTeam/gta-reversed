# Function: `GetTargetHeadRange`

> **Qualified Name:** `CWeaponInfo::GetTargetHeadRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x809c78` |
| **Signature** | `float GetTargetHeadRange(CWeaponInfo * this)` |
| **Return Type** | `float` |
| **Namespace** | `CWeaponInfo` |
| **Class** | `CWeaponInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x809c78` .. `0x809c9b` |

## Function Metadata

**Comment:**

WeaponInfo.cpp:191
DWARF DIE: 133e33f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetTargetHeadRange(CWeaponInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x809c78
 * Qualified namespace: CWeaponInfo
 * Class / struct (namespace): CWeaponInfo
 * Signature: float GetTargetHeadRange(CWeaponInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWeaponInfo * | CWeaponInfo
 */

/* WeaponInfo.cpp:191
   DWARF DIE: 133e33f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetTargetHeadRange(CWeaponInfo * this) */

float __thiscall CWeaponInfo::GetTargetHeadRange(CWeaponInfo *this)

{
  return this->m_fWeaponRange * 0.04 * (float)(int)(this->m_SkillLevel + WEAPONSKILL_PRO);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x809c7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x809c7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x809c80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x809c80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x809c88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 5 | `0x809c8c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 6 | `0x809c90` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000010, 4)` | P-code operation |
| 7 | `0x809c90` | **CAST** | `(unique, 0x10000010, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 8 | `0x809c94` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 9 | `0x809c98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| FLOAT_MULT | Floating-point multiplication |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 46 | 47 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWeaponInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x809c78 | — |
| stmt_0 | StmtNode | load | 0x809c7c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x809c7c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | load | 0x809c80 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x809c80 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x809c88 | 4 |
| expr_9 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x809c8c | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3d23d70a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x809c90 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (unique, 0x10000010, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x809c90 | 7 |
| expr_15 | ExprNode | (unique, 0x10000010, 4) (unique, 0x22f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x809c94 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_18 | StmtNode | return | 0x809c98 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x809c7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x809c7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x809c80 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x809c80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x809c88 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 5 | 0x809c8c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3d23d70a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3d23d70a, 4) | inferred |
| 6 | 0x809c90 | (register, 0x5020, 4) = int2float((unique, 0x10000010, 4)) | (register, 0x5020, 4) | (unique, 0x10000010, 4) | inferred |
| 7 | 0x809c90 | (unique, 0x10000010, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000010, 4) | (unique, 0x22f00, 4) | inferred |
| 8 | 0x809c94 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 9 | 0x809c98 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x809c78\n0x809c98"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x809c78 | 0x809c98 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x809c78\n0x809c9b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x809c78 | 0x809c9b | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWeaponInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetTargetHeadRange["GetTargetHeadRange"]
    GetTargetHeadRange_caller["GetTargetHeadRange"]
    GetTargetHeadRange_caller --> GetTargetHeadRange
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTargetHeadRange` | `CWeaponInfo` | `0x31b3c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ea90` | — | — | DATA | No | Yes |
| `0x31b3cc` | CWeaponInfo::GetTargetHeadRange | CWeaponInfo | COMPUTED_CALL | Yes | Yes |
| `0x887c78` | — | — | INDIRECTION | No | Yes |
| `0x9108b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x833000` | — | CWeaponInfo::GetTargetHeadRange | CWeaponInfo | DATA | Yes | Yes |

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

