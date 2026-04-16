# Function: `SetEnvMapCoeff`

> **Qualified Name:** `CVehicleModelInfo::SetEnvMapCoeff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55f1b8` |
| **Signature** | `void SetEnvMapCoeff(CVehicleModelInfo * this, float coeff)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x55f1b8` .. `0x55f1df` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:917
DWARF DIE: 819cf1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetEnvMapCoeff(CVehicleModelInfo * this, float coeff)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55f1b8
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void SetEnvMapCoeff(CVehicleModelInfo * this, float coeff)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * TYPE: float | float
 * TYPE: RpClump * | RpClump
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 */

/* VehicleModelInfo.cpp:917
   DWARF DIE: 819cf1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetEnvMapCoeff(CVehicleModelInfo * this, float coeff) */

void __thiscall CVehicleModelInfo::SetEnvMapCoeff(CVehicleModelInfo *this,float coeff)

{
  RpClump *clump;
  
                    /* Unresolved local var: UInt32 intCoeff@[???] */
  clump = (RpClump *)(this->super_CClumpModelInfo).super_CBaseModelInfo.m_pRwObject;
  if (clump != (RpClump *)0x0) {
    RpClumpForAllAtomics(clump,SetEnvMapCoeffAtomicCB,(void *)(ulong)(uint)(int)(coeff * 1000.0));
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55f1b8` | **LOAD** | `(unique, 0x10000042, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x55f1b8` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55f1b8` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55f1b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002a, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55f1b8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 5 | `0x55f1bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x55f1bc` | **CBRANCH** | `` | `(ram, 0x55f1dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x55f1d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 8 | `0x55f1d4` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 9 | `0x55f1d8` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000012, 8), (...` | Direct function call |
| 10 | `0x55f1d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x55f1d8` | **INT_ZEXT** | `(unique, 0x1000004e, 8)` | `(unique, 0x1000004a, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x55f1d8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x55f1e0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x55f1d8` | **CAST** | `(unique, 0x1000004a, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 14 | `0x55f1d8` | **CAST** | `(unique, 0x10000009, 8)` | `(unique, 0x1000004e, 8)` | Type cast without changing bit representation |
| 15 | `0x55f1dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| CALL | Direct function call |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| coeff | (register, 0x5000, 4) | ? | — | 14 | 14 | 0 |
| clump | (register, 0x4000, 8) | ? | — | 2 | 50 | 48 |
| this | (register, 0x4000, 8) | ? | — | 45 | 45 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| coeff | float | 1 |
| this | CVehicleModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55f1b8 | — |
| block_1 | BlockNode | B1 | 0x55f1dc | — |
| block_2 | BlockNode | B2 | 0x55f1c0 | — |
| stmt_0 | StmtNode | load | 0x55f1b8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000042, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55f1b8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55f1b8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55f1b8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002a, 8), (const, 0x40, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55f1b8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x10000042, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55f1bc | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x55f1bc | 6 |
| expr_13 | ExprNode | None (ram, 0x55f1dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x55f1d0 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x55f1d4 | 8 |
| expr_17 | ExprNode | (register, 0x4010, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | call | 0x55f1d8 | 9 |
| expr_19 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000012, 8), (uni... | — | — |
| stmt_20 | StmtNode | return | 0x55f1d8 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55f1d8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x1000004a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x55f1d8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x55f1e0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55f1d8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004a, 4) (register, 0x4010, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x55f1d8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000009, 8) (unique, 0x1000004e, 8) | — | — |
| stmt_30 | StmtNode | return | 0x55f1dc | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55f1b8 | (unique, 0x10000042, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000042, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x55f1b8 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x55f1b8 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 3 | 0x55f1b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002a, 8), (const, 0x40, 8) | inferred |
| 4 | 0x55f1b8 | (register, 0x4000, 8) = cast((unique, 0x10000042, 8)) | (register, 0x4000, 8) | (unique, 0x10000042, 8) | inferred |
| 5 | 0x55f1bc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x55f1bc | if ((unique, 0x31600, 1)) goto (ram, 0x55f1dc, 1) |  | (ram, 0x55f1dc, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x55f1d0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 8 | 0x55f1d4 | (register, 0x4010, 4) = trunc((register, 0x5000, 4)) | (register, 0x4010, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x55f1d8 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x10000012, 8), (unique, 0x10000009, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000012, 8),... | inferred |
| 10 | 0x55f1d8 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x55f1d8 | (unique, 0x1000004e, 8) = int_zext((unique, 0x1000004a, 4)) | (unique, 0x1000004e, 8) | (unique, 0x1000004a, 4) | inferred |
| 12 | 0x55f1d8 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x55f1e0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x55f1e0, 8) | inferred |
| 13 | 0x55f1d8 | (unique, 0x1000004a, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000004a, 4) | (register, 0x4010, 4) | inferred |
| 14 | 0x55f1d8 | (unique, 0x10000009, 8) = cast((unique, 0x1000004e, 8)) | (unique, 0x10000009, 8) | (unique, 0x1000004e, 8) | inferred |
| 15 | 0x55f1dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x55f1b8\n0x55f1bc"]
    BB1["Block 1\n0x55f1dc\n0x55f1dc"]
    BB2["Block 2\n0x55f1c0\n0x55f1d8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55f1b8 | 0x55f1bc | 0 | 2 |
| 1 | 0x55f1dc | 0x55f1dc | 1 | 0 |
| 2 | 0x55f1c0 | 0x55f1d8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x55f1b8\n0x55f1bf"]
    BB1["Block 1\n0x55f1c0\n0x55f1db"]
    BB2["Block 2\n0x55f1dc\n0x55f1df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55f1b8 | 0x55f1bf | 2 |
| 1 | 0x55f1c0 | 0x55f1db | 7 |
| 2 | 0x55f1dc | 0x55f1df | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | coeff | float |
| parameter | this | CVehicleModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d940, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetEnvMapCoeff["SetEnvMapCoeff"]
    SetEnvMapCoeff_caller["SetEnvMapCoeff"]
    SetEnvMapCoeff_caller --> SetEnvMapCoeff
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    SetEnvMapCoeff -->|"call"| RpClumpForAllAtomics_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetEnvMapCoeff` | `CVehicleModelInfo` | `0x3280a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x55f1d8` | No | Yes | RpClumpForAllAtomics |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945100` | — | — | DATA | No | Yes |
| `0x3280ac` | CVehicleModelInfo::SetEnvMapCoeff | CVehicleModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875998` | — | — | INDIRECTION | No | Yes |
| `0x8c4488` | — | — | DATA | No | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
