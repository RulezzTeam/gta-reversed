# Function: `DisableEnvMap`

> **Qualified Name:** `CVehicleModelInfo::DisableEnvMap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55f19c` |
| **Signature** | `void DisableEnvMap(CVehicleModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x55f19c` .. `0x55f1b7` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:909
DWARF DIE: 819cc9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void DisableEnvMap(CVehicleModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55f19c
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void DisableEnvMap(CVehicleModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: RpClump * | RpClump
 */

/* VehicleModelInfo.cpp:909
   DWARF DIE: 819cc9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void DisableEnvMap(CVehicleModelInfo * this) */

void __thiscall CVehicleModelInfo::DisableEnvMap(CVehicleModelInfo *this)

{
  RpClump *clump;
  
  clump = (RpClump *)(this->super_CClumpModelInfo).super_CBaseModelInfo.m_pRwObject;
  if (clump != (RpClump *)0x0) {
    RpClumpForAllAtomics(clump,SetEnvironmentMapAtomicCB,(void *)0xffff);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55f19c` | **LOAD** | `(unique, 0x1000003a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x55f19c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55f19c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55f19c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000022, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55f19c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 5 | `0x55f1a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x55f1a0` | **CBRANCH** | `` | `(ram, 0x55f1b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x55f1b0` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000000a, 8), (...` | Direct function call |
| 8 | `0x55f1b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x55f1b0` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x55f164, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x55f1b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 21 | 21 | 0 |
| clump | (register, 0x4000, 8) | ? | — | 2 | 26 | 24 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicleModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55f19c | — |
| block_1 | BlockNode | B1 | 0x55f1b4 | — |
| block_2 | BlockNode | B2 | 0x55f1a4 | — |
| stmt_0 | StmtNode | load | 0x55f19c | 0 |
| expr_1 | ExprNode | (unique, 0x1000003a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55f19c | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55f19c | 2 |
| expr_5 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55f19c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000022, 8), (const, 0x40, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55f19c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55f1a0 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x55f1a0 | 6 |
| expr_13 | ExprNode | None (ram, 0x55f1b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x55f1b0 | 7 |
| expr_15 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000000a, 8), (con... | — | — |
| stmt_16 | StmtNode | return | 0x55f1b0 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55f1b0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x55f164, 8) | — | — |
| stmt_20 | StmtNode | return | 0x55f1b4 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55f19c | (unique, 0x1000003a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000003a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x55f19c | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x55f19c | (unique, 0x10000022, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 3 | 0x55f19c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x10000022, 8), (const, 0x40, 8) | inferred |
| 4 | 0x55f19c | (register, 0x4000, 8) = cast((unique, 0x1000003a, 8)) | (register, 0x4000, 8) | (unique, 0x1000003a, 8) | inferred |
| 5 | 0x55f1a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x55f1a0 | if ((unique, 0x31600, 1)) goto (ram, 0x55f1b4, 1) |  | (ram, 0x55f1b4, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x55f1b0 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x1000000a, 8), (const, 0xffff, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000000a, 8),... | inferred |
| 8 | 0x55f1b0 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x55f1b0 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x55f164, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x55f164, 8) | inferred |
| 10 | 0x55f1b4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x55f19c\n0x55f1a0"]
    BB1["Block 1\n0x55f1b4\n0x55f1b4"]
    BB2["Block 2\n0x55f1a4\n0x55f1b0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55f19c | 0x55f1a0 | 0 | 2 |
| 1 | 0x55f1b4 | 0x55f1b4 | 1 | 0 |
| 2 | 0x55f1a4 | 0x55f1b0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x55f19c\n0x55f1a3"]
    BB1["Block 1\n0x55f1a4\n0x55f1b3"]
    BB2["Block 2\n0x55f1b4\n0x55f1b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55f19c | 0x55f1a3 | 2 |
| 1 | 0x55f1a4 | 0x55f1b3 | 4 |
| 2 | 0x55f1b4 | 0x55f1b7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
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
    DisableEnvMap["DisableEnvMap"]
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    DisableEnvMap -->|"call"| RpClumpForAllAtomics_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x55f1b0` | No | Yes | RpClumpForAllAtomics |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875990` | — | — | INDIRECTION | No | Yes |
| `0x8c4470` | — | — | DATA | No | Yes |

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
