# Function: `UseCommonVehicleTexDicationary`

> **Qualified Name:** `CVehicleModelInfo::UseCommonVehicleTexDicationary`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55df00` |
| **Signature** | `void UseCommonVehicleTexDicationary(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x55df00` .. `0x55df27` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:723
DWARF DIE: 818eca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55df00
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void UseCommonVehicleTexDicationary(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureGetFindCallBack @ 0x3249f0 | (global)
 * CALLEE: RwTextureSetFindCallBack @ 0x331970 | (global)
 */

/* VehicleModelInfo.cpp:723
   DWARF DIE: 818eca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVehicleModelInfo::UseCommonVehicleTexDicationary(void)

{
  gDefaultFindCB = RwTextureGetFindCallBack();
  RwTextureSetFindCallBack(FindTextureCB);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55df08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3249f0, 8)` | Direct function call |
| 1 | `0x55df08` | **INDIRECT** | `(ram, 0xc8db48, 8)` | `(ram, 0xc8db48, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x55df24` | **CALL** | `` | `(ram, 0x331970, 8), (unique, 0x10000012, 8)` | Direct function call |
| 3 | `0x55df24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x55df24` | **INDIRECT** | `(ram, 0xc8db48, 8)` | `(register, 0x4000, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x55df24` | **COPY** | `(ram, 0xc8db48, 8)` | `(ram, 0xc8db48, 8)` | Direct copy/assignment of a value |
| 6 | `0x55df24` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x55ded0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55df00 | — |
| stmt_0 | StmtNode | call | 0x55df08 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3249f0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55df08 | 1 |
| expr_3 | ExprNode | (ram, 0xc8db48, 8) (ram, 0xc8db48, 8), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | call | 0x55df24 | 2 |
| expr_5 | ExprNode | None (ram, 0x331970, 8), (unique, 0x10000012, 8) | — | — |
| stmt_6 | StmtNode | return | 0x55df24 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55df24 | 4 |
| expr_9 | ExprNode | (ram, 0xc8db48, 8) (register, 0x4000, 8), (const, 0x17, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x55df24 | 5 |
| expr_11 | ExprNode | (ram, 0xc8db48, 8) (ram, 0xc8db48, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55df24 | 6 |
| expr_13 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x55ded0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55df08 | (register, 0x4000, 8) = (ram, 0x3249f0, 8)() | (register, 0x4000, 8) | (ram, 0x3249f0, 8) | inferred |
| 1 | 0x55df08 | (ram, 0xc8db48, 8) = indirect((ram, 0xc8db48, 8), (const, 0x8, 4)) | (ram, 0xc8db48, 8) | (ram, 0xc8db48, 8), (const, 0x8, 4) | inferred |
| 2 | 0x55df24 | (ram, 0x331970, 8)((unique, 0x10000012, 8)) |  | (ram, 0x331970, 8), (unique, 0x10000012, 8) | inferred |
| 3 | 0x55df24 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x55df24 | (ram, 0xc8db48, 8) = indirect((register, 0x4000, 8), (const, 0x17, 4)) | (ram, 0xc8db48, 8) | (register, 0x4000, 8), (const, 0x17, 4) | inferred |
| 5 | 0x55df24 | (ram, 0xc8db48, 8) = copy((ram, 0xc8db48, 8)) | (ram, 0xc8db48, 8) | (ram, 0xc8db48, 8) | inferred |
| 6 | 0x55df24 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x55ded0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x55ded0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55df00\n0x55df24"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55df00 | 0x55df24 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55df00\n0x55df27"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55df00 | 0x55df27 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3249f0, 8) |
| call_arg | callee: (ram, 0x331970, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UseCommonVehicleTexDicationary["UseCommonVehicleTexDicationary"]
    UseCommonVehicleTexDicationary_caller["UseCommonVehicleTexDicationary"]
    UseCommonVehicleTexDicationary_caller --> UseCommonVehicleTexDicationary
    RwTextureGetFindCallBack_callee["RwTextureGetFindCallBack"]
    UseCommonVehicleTexDicationary -->|"call"| RwTextureGetFindCallBack_callee
    RwTextureSetFindCallBack_callee["RwTextureSetFindCallBack"]
    UseCommonVehicleTexDicationary -->|"call"| RwTextureSetFindCallBack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UseCommonVehicleTexDicationary` | `CVehicleModelInfo` | `0x3257c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureGetFindCallBack` | `—` | `0x3249f0` | `0x55df08` | No | Yes | RwTextureGetFindCallBack |
| `RwTextureSetFindCallBack` | `—` | `0x331970` | `0x55df24` | No | Yes | RwTextureSetFindCallBack |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943c90` | — | — | DATA | No | Yes |
| `0x3257cc` | CVehicleModelInfo::UseCommonVehicleTexDicationary | CVehicleModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875910` | — | — | INDIRECTION | No | Yes |
| `0x8c4248` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CVehicleModelInfo::UseCommonVehicleTexDicationary | CVehicleModelInfo | WRITE | Yes | Yes |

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
