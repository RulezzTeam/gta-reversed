# Function: `SetupLightFlags`

> **Qualified Name:** `CVehicleModelInfo::SetupLightFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0x560afc` |
| **Signature** | `void SetupLightFlags(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x560afc` .. `0x560b2b` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:3072
DWARF DIE: 81bcc5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x560afc
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void SetupLightFlags(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* VehicleModelInfo.cpp:3072
   DWARF DIE: 81bcc5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CVehicleModelInfo::SetupLightFlags(CVehicle *pVehicle)

{
  byte bVar1;
  
  bVar1 = pVehicle->field_0x720;
  ms_lightsOn[1] = (bool)(bVar1 & 1);
  ms_lightsOn[0] = (bool)(bVar1 >> 1 & 1);
  ms_lightsOn[3] = (bool)(bVar1 >> 2 & 1);
  ms_lightsOn[2] = (bool)(bVar1 >> 3 & 1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x560afc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x560afc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x560b08` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x560b0c` | **INT_RIGHT** | `(unique, 0x10000000, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x560b0c` | **INT_AND** | `(unique, 0x10000020, 1)` | `(unique, 0x10000000, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0x560b10` | **INT_RIGHT** | `(unique, 0x1000000e, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x560b10` | **INT_AND** | `(unique, 0x10000022, 1)` | `(unique, 0x1000000e, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x560b14` | **INT_RIGHT** | `(unique, 0x10000009, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x560b14` | **INT_AND** | `(unique, 0x10000024, 1)` | `(unique, 0x10000009, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x560b18` | **COPY** | `(ram, 0xc8db41, 1)` | `(unique, 0x1000002e, 1)` | Direct copy/assignment of a value |
| 10 | `0x560b18` | **CAST** | `(unique, 0x1000002e, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 11 | `0x560b1c` | **COPY** | `(ram, 0xc8db40, 1)` | `(unique, 0x1000002f, 1)` | Direct copy/assignment of a value |
| 12 | `0x560b1c` | **CAST** | `(unique, 0x1000002f, 1)` | `(unique, 0x10000020, 1)` | Type cast without changing bit representation |
| 13 | `0x560b20` | **COPY** | `(ram, 0xc8db43, 1)` | `(unique, 0x10000030, 1)` | Direct copy/assignment of a value |
| 14 | `0x560b20` | **CAST** | `(unique, 0x10000030, 1)` | `(unique, 0x10000022, 1)` | Type cast without changing bit representation |
| 15 | `0x560b24` | **COPY** | `(ram, 0xc8db42, 1)` | `(unique, 0x10000031, 1)` | Direct copy/assignment of a value |
| 16 | `0x560b24` | **CAST** | `(unique, 0x10000031, 1)` | `(unique, 0x10000024, 1)` | Type cast without changing bit representation |
| 17 | `0x560b28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x560b28` | **COPY** | `(ram, 0xc8db40, 1)` | `(ram, 0xc8db40, 1)` | Direct copy/assignment of a value |
| 19 | `0x560b28` | **COPY** | `(ram, 0xc8db41, 1)` | `(ram, 0xc8db41, 1)` | Direct copy/assignment of a value |
| 20 | `0x560b28` | **COPY** | `(ram, 0xc8db42, 1)` | `(ram, 0xc8db42, 1)` | Direct copy/assignment of a value |
| 21 | `0x560b28` | **COPY** | `(ram, 0xc8db43, 1)` | `(ram, 0xc8db43, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4000, 8) | ? | — | 95 | 95 | 0 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1 | 67 | 66 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x560afc | — |
| stmt_0 | StmtNode | load | 0x560afc | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x560afc | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x560b08 | 2 |
| expr_5 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x560b0c | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x560b0c | 4 |
| expr_9 | ExprNode | (unique, 0x10000020, 1) (unique, 0x10000000, 1), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x560b10 | 5 |
| expr_11 | ExprNode | (unique, 0x1000000e, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x560b10 | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 1) (unique, 0x1000000e, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x560b14 | 7 |
| expr_15 | ExprNode | (unique, 0x10000009, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x560b14 | 8 |
| expr_17 | ExprNode | (unique, 0x10000024, 1) (unique, 0x10000009, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x560b18 | 9 |
| expr_19 | ExprNode | (ram, 0xc8db41, 1) (unique, 0x1000002e, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x560b18 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002e, 1) (unique, 0x74700, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x560b1c | 11 |
| expr_23 | ExprNode | (ram, 0xc8db40, 1) (unique, 0x1000002f, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x560b1c | 12 |
| expr_25 | ExprNode | (unique, 0x1000002f, 1) (unique, 0x10000020, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x560b20 | 13 |
| expr_27 | ExprNode | (ram, 0xc8db43, 1) (unique, 0x10000030, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x560b20 | 14 |
| expr_29 | ExprNode | (unique, 0x10000030, 1) (unique, 0x10000022, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x560b24 | 15 |
| expr_31 | ExprNode | (ram, 0xc8db42, 1) (unique, 0x10000031, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x560b24 | 16 |
| expr_33 | ExprNode | (unique, 0x10000031, 1) (unique, 0x10000024, 1) | — | — |
| stmt_34 | StmtNode | return | 0x560b28 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x560b28 | 18 |
| expr_37 | ExprNode | (ram, 0xc8db40, 1) (ram, 0xc8db40, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x560b28 | 19 |
| expr_39 | ExprNode | (ram, 0xc8db41, 1) (ram, 0xc8db41, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x560b28 | 20 |
| expr_41 | ExprNode | (ram, 0xc8db42, 1) (ram, 0xc8db42, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x560b28 | 21 |
| expr_43 | ExprNode | (ram, 0xc8db43, 1) (ram, 0xc8db43, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x560afc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x560afc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 2 | 0x560b08 | (unique, 0x74700, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 3 | 0x560b0c | (unique, 0x10000000, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000000, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 4 | 0x560b0c | (unique, 0x10000020, 1) = int_and((unique, 0x10000000, 1), (const, 0x1, 1)) | (unique, 0x10000020, 1) | (unique, 0x10000000, 1), (const, 0x1, 1) | inferred |
| 5 | 0x560b10 | (unique, 0x1000000e, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000000e, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 6 | 0x560b10 | (unique, 0x10000022, 1) = int_and((unique, 0x1000000e, 1), (const, 0x1, 1)) | (unique, 0x10000022, 1) | (unique, 0x1000000e, 1), (const, 0x1, 1) | inferred |
| 7 | 0x560b14 | (unique, 0x10000009, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000009, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 8 | 0x560b14 | (unique, 0x10000024, 1) = int_and((unique, 0x10000009, 1), (const, 0x1, 1)) | (unique, 0x10000024, 1) | (unique, 0x10000009, 1), (const, 0x1, 1) | inferred |
| 9 | 0x560b18 | (ram, 0xc8db41, 1) = copy((unique, 0x1000002e, 1)) | (ram, 0xc8db41, 1) | (unique, 0x1000002e, 1) | inferred |
| 10 | 0x560b18 | (unique, 0x1000002e, 1) = cast((unique, 0x74700, 1)) | (unique, 0x1000002e, 1) | (unique, 0x74700, 1) | inferred |
| 11 | 0x560b1c | (ram, 0xc8db40, 1) = copy((unique, 0x1000002f, 1)) | (ram, 0xc8db40, 1) | (unique, 0x1000002f, 1) | inferred |
| 12 | 0x560b1c | (unique, 0x1000002f, 1) = cast((unique, 0x10000020, 1)) | (unique, 0x1000002f, 1) | (unique, 0x10000020, 1) | inferred |
| 13 | 0x560b20 | (ram, 0xc8db43, 1) = copy((unique, 0x10000030, 1)) | (ram, 0xc8db43, 1) | (unique, 0x10000030, 1) | inferred |
| 14 | 0x560b20 | (unique, 0x10000030, 1) = cast((unique, 0x10000022, 1)) | (unique, 0x10000030, 1) | (unique, 0x10000022, 1) | inferred |
| 15 | 0x560b24 | (ram, 0xc8db42, 1) = copy((unique, 0x10000031, 1)) | (ram, 0xc8db42, 1) | (unique, 0x10000031, 1) | inferred |
| 16 | 0x560b24 | (unique, 0x10000031, 1) = cast((unique, 0x10000024, 1)) | (unique, 0x10000031, 1) | (unique, 0x10000024, 1) | inferred |
| 17 | 0x560b28 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x560b28 | (ram, 0xc8db40, 1) = copy((ram, 0xc8db40, 1)) | (ram, 0xc8db40, 1) | (ram, 0xc8db40, 1) | inferred |
| 19 | 0x560b28 | (ram, 0xc8db41, 1) = copy((ram, 0xc8db41, 1)) | (ram, 0xc8db41, 1) | (ram, 0xc8db41, 1) | inferred |
| 20 | 0x560b28 | (ram, 0xc8db42, 1) = copy((ram, 0xc8db42, 1)) | (ram, 0xc8db42, 1) | (ram, 0xc8db42, 1) | inferred |
| 21 | 0x560b28 | (ram, 0xc8db43, 1) = copy((ram, 0xc8db43, 1)) | (ram, 0xc8db43, 1) | (ram, 0xc8db43, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x560afc\n0x560b28"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x560afc | 0x560b28 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x560afc\n0x560b2b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x560afc | 0x560b2b | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupLightFlags["SetupLightFlags"]
    SetupLightFlags_caller["SetupLightFlags"]
    SetupLightFlags_caller --> SetupLightFlags
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupLightFlags` | `CVehicleModelInfo` | `0x32d190` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947978` | — | — | DATA | No | Yes |
| `0x32d19c` | CVehicleModelInfo::SetupLightFlags | CVehicleModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875b28` | — | — | INDIRECTION | No | Yes |
| `0x8c4a50` | — | — | DATA | No | Yes |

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
