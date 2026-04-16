# Function: `StopUsingCommonVehicleTexDicationary`

> **Qualified Name:** `CVehicleModelInfo::StopUsingCommonVehicleTexDicationary`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55df28` |
| **Signature** | `void StopUsingCommonVehicleTexDicationary(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x55df28` .. `0x55df4f` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:733
DWARF DIE: 818ee0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55df28
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void StopUsingCommonVehicleTexDicationary(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureSetFindCallBack @ 0x331970 | (global)
 */

/* VehicleModelInfo.cpp:733
   DWARF DIE: 818ee0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVehicleModelInfo::StopUsingCommonVehicleTexDicationary(void)

{
  RwTextureSetFindCallBack(gDefaultFindCB);
  gDefaultFindCB = (RwTextureCallBackFind)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55df3c` | **CALL** | `` | `(ram, 0x331970, 8), (ram, 0xc8db48, 8)` | Direct function call |
| 1 | `0x55df3c` | **INDIRECT** | `(ram, 0xc8db48, 8)` | `(ram, 0xc8db48, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x55df44` | **COPY** | `(ram, 0xc8db48, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x55df4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x55df4c` | **COPY** | `(ram, 0xc8db48, 8)` | `(ram, 0xc8db48, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55df28 | — |
| stmt_0 | StmtNode | call | 0x55df3c | 0 |
| expr_1 | ExprNode | None (ram, 0x331970, 8), (ram, 0xc8db48, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55df3c | 1 |
| expr_3 | ExprNode | (ram, 0xc8db48, 8) (ram, 0xc8db48, 8), (const, 0x14, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x55df44 | 2 |
| expr_5 | ExprNode | (ram, 0xc8db48, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | return | 0x55df4c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55df4c | 4 |
| expr_9 | ExprNode | (ram, 0xc8db48, 8) (ram, 0xc8db48, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55df3c | (ram, 0x331970, 8)((ram, 0xc8db48, 8)) |  | (ram, 0x331970, 8), (ram, 0xc8db48, 8) | inferred |
| 1 | 0x55df3c | (ram, 0xc8db48, 8) = indirect((ram, 0xc8db48, 8), (const, 0x14, 4)) | (ram, 0xc8db48, 8) | (ram, 0xc8db48, 8), (const, 0x14, 4) | inferred |
| 2 | 0x55df44 | (ram, 0xc8db48, 8) = copy((const, 0x0, 8)) | (ram, 0xc8db48, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x55df4c | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x55df4c | (ram, 0xc8db48, 8) = copy((ram, 0xc8db48, 8)) | (ram, 0xc8db48, 8) | (ram, 0xc8db48, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55df28\n0x55df4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55df28 | 0x55df4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55df28\n0x55df4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55df28 | 0x55df4f | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x331970, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopUsingCommonVehicleTexDicationary["StopUsingCommonVehicleTexDicationary"]
    StopUsingCommonVehicleTexDicationary_caller["StopUsingCommonVehicleTexDicationary"]
    StopUsingCommonVehicleTexDicationary_caller --> StopUsingCommonVehicleTexDicationary
    RwTextureSetFindCallBack_callee["RwTextureSetFindCallBack"]
    StopUsingCommonVehicleTexDicationary -->|"call"| RwTextureSetFindCallBack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StopUsingCommonVehicleTexDicationary` | `CVehicleModelInfo` | `0x31d4c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureSetFindCallBack` | `—` | `0x331970` | `0x55df3c` | No | Yes | RwTextureSetFindCallBack |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fb10` | — | — | DATA | No | Yes |
| `0x31d4cc` | CVehicleModelInfo::StopUsingCommonVehicleTexDicationary | CVehicleModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875918` | — | — | INDIRECTION | No | Yes |
| `0x8c4268` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicleModelInfo::StopUsingCommonVehicleTexDicationary | CVehicleModelInfo | WRITE | Yes | Yes |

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
