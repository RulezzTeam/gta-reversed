# Function: `SetEditableMaterials`

> **Qualified Name:** `CVehicleModelInfo::SetEditableMaterials`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5603b0` |
| **Signature** | `void SetEditableMaterials(RpClump * pClump)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x5603b0` .. `0x5603eb` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:1953
DWARF DIE: 81ae13
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5603b0
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void SetEditableMaterials(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: u_native * | u_native
 */

/* VehicleModelInfo.cpp:1953
   DWARF DIE: 81ae13
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVehicleModelInfo::SetEditableMaterials(RpClump *pClump)

{
  u_native *local_18;
  
                    /* Unresolved local var: u_native * pData@[???] */
  local_18 = gStoredMaterials;
  RpClumpForAllAtomics(pClump,SetEditableMaterialsCB,&local_18);
  *local_18 = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5603c4` | **PTRSUB** | `(stack, 0xffffffffffffffe8, 8)` | `(const, 0x0, 8), (const, 0xc8db50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5603d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5603d4` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000011, 8), (...` | Direct function call |
| 3 | `0x5603d4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5603d4` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x560350, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5603dc` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x5603e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 35 | 35 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 23 | 67 | 44 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 40 | 67 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5603b0 | — |
| stmt_0 | StmtNode | assignment | 0x5603c4 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffe8, 8) (const, 0x0, 8), (const, 0xc8db50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5603d0 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5603d4 | 2 |
| expr_5 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000011, 8), (uni... | — | — |
| stmt_6 | StmtNode | assignment | 0x5603d4 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x23, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5603d4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x560350, 8) | — | — |
| stmt_10 | StmtNode | store | 0x5603dc | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | return | 0x5603e8 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5603c4 | (stack, 0xffffffffffffffe8, 8) = ptrsub((const, 0x0, 8), (const, 0xc8db50, 8)) | (stack, 0xffffffffffffffe8, 8) | (const, 0x0, 8), (const, 0xc8db50, 8) | inferred |
| 1 | 0x5603d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 2 | 0x5603d4 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x10000011, 8), (unique, 0x23700, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000011, 8),... | inferred |
| 3 | 0x5603d4 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x23, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x23, 4) | inferred |
| 4 | 0x5603d4 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x560350, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x560350, 8) | inferred |
| 5 | 0x5603dc | *((stack, 0xffffffffffffffe8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | exact |
| 6 | 0x5603e8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5603b0\n0x5603e8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5603b0 | 0x5603e8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5603b0\n0x5603eb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5603b0 | 0x5603eb | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d940, 8) |
| global_write | addr: (stack, 0xffffffffffffffe8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetEditableMaterials["SetEditableMaterials"]
    SetEditableMaterials_caller["SetEditableMaterials"]
    SetEditableMaterials_caller --> SetEditableMaterials
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    SetEditableMaterials -->|"call"| RpClumpForAllAtomics_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetEditableMaterials` | `CVehicleModelInfo` | `0x319c60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x5603d4` | No | Yes | RpClumpForAllAtomics |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dee0` | — | — | DATA | No | Yes |
| `0x319c6c` | CVehicleModelInfo::SetEditableMaterials | CVehicleModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875a78` | — | — | INDIRECTION | No | Yes |
| `0x8c47e0` | — | — | DATA | No | Yes |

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
