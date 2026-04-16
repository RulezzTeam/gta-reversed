# Function: `GetAtomicFromDistance`

> **Qualified Name:** `CAtomicModelInfo::GetAtomicFromDistance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55ac14` |
| **Signature** | `RpAtomic * GetAtomicFromDistance(CAtomicModelInfo * this, float dist)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CAtomicModelInfo` |
| **Class** | `CAtomicModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x55ac14` .. `0x55ac3f` |

## Function Metadata

**Comment:**

AtomicModelInfo.cpp:209
DWARF DIE: 7f3b70
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: RpAtomic * GetAtomicFromDistance(CAtomicModelInfo * this, float dist)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55ac14
 * Qualified namespace: CAtomicModelInfo
 * Class / struct (namespace): CAtomicModelInfo
 * Signature: RpAtomic * GetAtomicFromDistance(CAtomicModelInfo * this, float dist)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CAtomicModelInfo * | CAtomicModelInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AtomicModelInfo.cpp:209
   DWARF DIE: 7f3b70
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: RpAtomic * GetAtomicFromDistance(CAtomicModelInfo * this, float dist)
    */

RpAtomic * __thiscall CAtomicModelInfo::GetAtomicFromDistance(CAtomicModelInfo *this,float dist)

{
                    /* Begin: inline bool IsVisibleFromDistance(CBaseModelInfo * this, float dist)
                        */
  if (dist < (this->super_CBaseModelInfo).m_lodDistance * TheCamera.LODDistMultiplier) {
    return (RpAtomic *)(this->super_CBaseModelInfo).m_pRwObject;
  }
  return (RpAtomic *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55ac18` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x55ac18` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55ac18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000000a, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55ac24` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0xcba9c4, 4)` | Floating-point multiplication |
| 4 | `0x55ac2c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 5 | `0x55ac2c` | **CBRANCH** | `` | `(ram, 0x55ac38, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x55ac30` | **LOAD** | `(unique, 0x1000003c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x55ac30` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x55ac30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001a, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x55ac30` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000003c, 8)` | Type cast without changing bit representation |
| 10 | `0x55ac34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 11 | `0x55ac34` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 12 | `0x55ac38` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x55ac3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 14 | `0x55ac3c` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dist | (register, 0x5000, 4) | ? | — | 33 | 33 | 0 |
| this | (register, 0x4000, 8) | ? | — | 60 | 62 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dist | float | 1 |
| this | CAtomicModelInfo * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAtomicModelInfo * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55ac14 | — |
| block_1 | BlockNode | B1 | 0x55ac38 | — |
| block_2 | BlockNode | B2 | 0x55ac30 | — |
| stmt_0 | StmtNode | load | 0x55ac18 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55ac18 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55ac18 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000000a, 8), (const, 0x38, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55ac24 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (ram, 0xcba9c4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x55ac2c | 4 |
| expr_9 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x55ac2c | 5 |
| expr_11 | ExprNode | None (ram, 0x55ac38, 1), (unique, 0x2b00, 1) | — | — |
| stmt_12 | StmtNode | load | 0x55ac30 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003c, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55ac30 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55ac30 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001a, 8), (const, 0x40, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55ac30 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x1000003c, 8) | — | — |
| stmt_20 | StmtNode | return | 0x55ac34 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55ac34 | 11 |
| expr_23 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x55ac38 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | return | 0x55ac3c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55ac3c | 14 |
| expr_29 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55ac18 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x55ac18 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x55ac18 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x1000000a, 8), (const, 0x38, 8) | inferred |
| 3 | 0x55ac24 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (ram, 0xcba9c4, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0xcba9c4, 4) | inferred |
| 4 | 0x55ac2c | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 5 | 0x55ac2c | if ((unique, 0x2b00, 1)) goto (ram, 0x55ac38, 1) |  | (ram, 0x55ac38, 1), (unique, 0x2b00, 1) | inferred |
| 6 | 0x55ac30 | (unique, 0x1000003c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000003c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x55ac30 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x55ac30 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001a, 8), (const, 0x40, 8) | inferred |
| 9 | 0x55ac30 | (register, 0x4000, 8) = cast((unique, 0x1000003c, 8)) | (register, 0x4000, 8) | (unique, 0x1000003c, 8) | inferred |
| 10 | 0x55ac34 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x55ac34 | (ram, 0xcba9c4, 4) = copy((ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4) | inferred |
| 12 | 0x55ac38 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x55ac3c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x55ac3c | (ram, 0xcba9c4, 4) = copy((ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x55ac14\n0x55ac2c"]
    BB1["Block 1\n0x55ac38\n0x55ac3c"]
    BB2["Block 2\n0x55ac30\n0x55ac34"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55ac14 | 0x55ac2c | 0 | 2 |
| 1 | 0x55ac38 | 0x55ac3c | 1 | 0 |
| 2 | 0x55ac30 | 0x55ac34 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x55ac14\n0x55ac2f"]
    BB1["Block 1\n0x55ac30\n0x55ac37"]
    BB2["Block 2\n0x55ac38\n0x55ac3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55ac14 | 0x55ac2f | 7 |
| 1 | 0x55ac30 | 0x55ac37 | 2 |
| 2 | 0x55ac38 | 0x55ac3f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dist | float |
| parameter | this | CAtomicModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875470` | — | — | INDIRECTION | No | Yes |
| `0x8c3110` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CAtomicModelInfo::GetAtomicFromDistance | CAtomicModelInfo | DATA | Yes | Yes |

## Class Context: `CAtomicModelInfo`

```mermaid
classDiagram
    class CAtomicModelInfo {
        CBaseModelInfo super_CBaseModelInfo
        SetupVehicleUpgradeFlags()
        Init()
        virtual SetAtomic()
        virtual Init()
        virtual DeleteRwObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92eed8`
