# Function: `IsVehicleStopped`

> **Qualified Name:** `CTheScripts::IsVehicleStopped`

| Property | Value |
| -------- | ----- |
| **Address** | `0x517b5c` |
| **Signature** | `Bool8 IsVehicleStopped(CVehicle * pVehicleToCheck)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x517b5c` .. `0x517b93` |

## Function Metadata

**Comment:**

script5.cpp:6856
DWARF DIE: 6cdc54
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x517b5c
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: Bool8 IsVehicleStopped(CVehicle * pVehicleToCheck)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script5.cpp:6856
   DWARF DIE: 6cdc54
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Bool8 CTheScripts::IsVehicleStopped(CVehicle *pVehicleToCheck)

{
  float fVar1;
  
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float GetOldTimeStep(void) */
  fVar1 = (float)NEON_fminnm(CTimer::ms_fTimeStep,CTimer::ms_fOldTimeStep);
  return (pVehicleToCheck->super_CPhysical).m_fTrueDistanceTravelled <= fVar1 * 0.01;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x517b6c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x517b6c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x517b6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000009, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x517b80` | **CALLOTHER** | `(unique, 0x10000021, 4)` | `(const, 0xa9, 4), (ram, 0xcdc580, 4), (ram, 0xcdc588, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4 | `0x517b80` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000021, 4)` | Type cast without changing bit representation |
| 5 | `0x517b84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 6 | `0x517b8c` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 7 | `0x517b90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x517b90` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5d00, 1)` | Direct copy/assignment of a value |
| 9 | `0x517b90` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 10 | `0x517b90` | **COPY** | `(ram, 0xcdc588, 4)` | `(ram, 0xcdc588, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicleToCheck | (register, 0x4000, 8) | ? | — | 73 | 73 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 32 | 76 | 44 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicleToCheck | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x517b5c | — |
| stmt_0 | StmtNode | load | 0x517b6c | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x517b6c | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x517b6c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000009, 8), (const, 0x120, 8) | — | — |
| stmt_6 | StmtNode | call | 0x517b80 | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 4) (const, 0xa9, 4), (ram, 0xcdc580, 4), (ram, 0xcdc588, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x517b80 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (unique, 0x10000021, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x517b84 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x517b8c | 6 |
| expr_13 | ExprNode | (unique, 0x5d00, 1) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | return | 0x517b90 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x517b90 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (unique, 0x5d00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x517b90 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x517b90 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc588, 4) (ram, 0xcdc588, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x517b6c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x517b6c | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x517b6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x120, 8)) | (unique, 0xc000, 8) | (unique, 0x10000009, 8), (const, 0x120, 8) | inferred |
| 3 | 0x517b80 | (unique, 0x10000021, 4) = (const, 0xa9, 4)((ram, 0xcdc580, 4), (ram, 0xcdc588, 4)) | (unique, 0x10000021, 4) | (const, 0xa9, 4), (ram, 0xcdc580, 4), (ram, 0xcdc588, 4) | inferred |
| 4 | 0x517b80 | (register, 0x5000, 4) = cast((unique, 0x10000021, 4)) | (register, 0x5000, 4) | (unique, 0x10000021, 4) | inferred |
| 5 | 0x517b84 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 6 | 0x517b8c | (unique, 0x5d00, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x5d00, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x517b90 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x517b90 | (register, 0x4000, 1) = copy((unique, 0x5d00, 1)) | (register, 0x4000, 1) | (unique, 0x5d00, 1) | inferred |
| 9 | 0x517b90 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 10 | 0x517b90 | (ram, 0xcdc588, 4) = copy((ram, 0xcdc588, 4)) | (ram, 0xcdc588, 4) | (ram, 0xcdc588, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x517b5c\n0x517b90"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x517b5c | 0x517b90 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x517b5c\n0x517b93"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x517b5c | 0x517b93 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicleToCheck | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsVehicleStopped["IsVehicleStopped"]
    IsVehicleStopped_caller["IsVehicleStopped"]
    IsVehicleStopped_caller --> IsVehicleStopped
    None_callee[""]
    IsVehicleStopped -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsVehicleStopped` | `CTheScripts` | `0x32ec20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x517b80` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9486c0` | — | — | DATA | No | Yes |
| `0x32ec2c` | CTheScripts::IsVehicleStopped | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x872e48` | — | — | INDIRECTION | No | Yes |
| `0x8b9dd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CTheScripts::IsVehicleStopped | CTheScripts | DATA | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

