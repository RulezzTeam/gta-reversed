# Function: `ShutdownEnvironmentMaps`

> **Qualified Name:** `CVehicleModelInfo::ShutdownEnvironmentMaps`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5607c0` |
| **Signature** | `void ShutdownEnvironmentMaps(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x5607c0` .. `0x5607ff` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:2609
DWARF DIE: 81b9f3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5607c0
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void ShutdownEnvironmentMaps(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: RwFrameDestroy @ 0x31ade0 | (global)
 */

/* VehicleModelInfo.cpp:2609
   DWARF DIE: 81b9f3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVehicleModelInfo::ShutdownEnvironmentMaps(void)

{
  RwTextureDestroy(gpWhiteTexture);
  gpWhiteTexture = (RwTexture *)0x0;
  if (pMatFxIdentityFrame != (RwFrame *)0x0) {
    RwFrameDestroy(pMatFxIdentityFrame);
  }
  pMatFxIdentityFrame = (RwFrame *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5607d8` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xc8db38, 8)` | Direct function call |
| 1 | `0x5607d8` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5607d8` | **INDIRECT** | `(ram, 0xc8db38, 8)` | `(ram, 0xc8db38, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5607e4` | **COPY** | `(ram, 0xc8db38, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x5607e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xc8eb68, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x5607e8` | **CBRANCH** | `` | `(ram, 0x5607f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5607ec` | **CALL** | `` | `(ram, 0x31ade0, 8), (ram, 0xc8eb68, 8)` | Direct function call |
| 7 | `0x5607ec` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5607ec` | **INDIRECT** | `(ram, 0xc8db38, 8)` | `(ram, 0xc8db38, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5607f0` | **MULTIEQUAL** | `(ram, 0xc8db38, 8)` | `(ram, 0xc8db38, 8), (ram, 0xc8db38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5607f4` | **COPY** | `(ram, 0xc8eb68, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x5607fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x5607fc` | **COPY** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8)` | Direct copy/assignment of a value |
| 13 | `0x5607fc` | **COPY** | `(ram, 0xc8db38, 8)` | `(ram, 0xc8db38, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5607c0 | — |
| block_1 | BlockNode | B1 | 0x5607ec | — |
| block_2 | BlockNode | B2 | 0x5607f0 | — |
| stmt_0 | StmtNode | call | 0x5607d8 | 0 |
| expr_1 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xc8db38, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5607d8 | 1 |
| expr_3 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0x19, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5607d8 | 2 |
| expr_5 | ExprNode | (ram, 0xc8db38, 8) (ram, 0xc8db38, 8), (const, 0x19, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5607e4 | 3 |
| expr_7 | ExprNode | (ram, 0xc8db38, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5607e8 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (ram, 0xc8eb68, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x5607e8 | 5 |
| expr_11 | ExprNode | None (ram, 0x5607f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x5607ec | 6 |
| expr_13 | ExprNode | None (ram, 0x31ade0, 8), (ram, 0xc8eb68, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5607ec | 7 |
| expr_15 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0x23, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5607ec | 8 |
| expr_17 | ExprNode | (ram, 0xc8db38, 8) (ram, 0xc8db38, 8), (const, 0x23, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5607f0 | 9 |
| expr_19 | ExprNode | (ram, 0xc8db38, 8) (ram, 0xc8db38, 8), (ram, 0xc8db38, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5607f4 | 10 |
| expr_21 | ExprNode | (ram, 0xc8eb68, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | return | 0x5607fc | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5607fc | 12 |
| expr_25 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5607fc | 13 |
| expr_27 | ExprNode | (ram, 0xc8db38, 8) (ram, 0xc8db38, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5607d8 | (ram, 0x328c80, 8)((ram, 0xc8db38, 8)) |  | (ram, 0x328c80, 8), (ram, 0xc8db38, 8) | inferred |
| 1 | 0x5607d8 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0x19, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0x19, 4) | inferred |
| 2 | 0x5607d8 | (ram, 0xc8db38, 8) = indirect((ram, 0xc8db38, 8), (const, 0x19, 4)) | (ram, 0xc8db38, 8) | (ram, 0xc8db38, 8), (const, 0x19, 4) | inferred |
| 3 | 0x5607e4 | (ram, 0xc8db38, 8) = copy((const, 0x0, 8)) | (ram, 0xc8db38, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x5607e8 | (unique, 0x31600, 1) = int_notequal((ram, 0xc8eb68, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xc8eb68, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5607e8 | if ((unique, 0x31600, 1)) goto (ram, 0x5607f0, 1) |  | (ram, 0x5607f0, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x5607ec | (ram, 0x31ade0, 8)((ram, 0xc8eb68, 8)) |  | (ram, 0x31ade0, 8), (ram, 0xc8eb68, 8) | inferred |
| 7 | 0x5607ec | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0x23, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0x23, 4) | inferred |
| 8 | 0x5607ec | (ram, 0xc8db38, 8) = indirect((ram, 0xc8db38, 8), (const, 0x23, 4)) | (ram, 0xc8db38, 8) | (ram, 0xc8db38, 8), (const, 0x23, 4) | inferred |
| 9 | 0x5607f0 | (ram, 0xc8db38, 8) = phi((ram, 0xc8db38, 8), (ram, 0xc8db38, 8)) | (ram, 0xc8db38, 8) | (ram, 0xc8db38, 8), (ram, 0xc8db38, 8) | inferred |
| 10 | 0x5607f4 | (ram, 0xc8eb68, 8) = copy((const, 0x0, 8)) | (ram, 0xc8eb68, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x5607fc | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x5607fc | (ram, 0xc8eb68, 8) = copy((ram, 0xc8eb68, 8)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8) | inferred |
| 13 | 0x5607fc | (ram, 0xc8db38, 8) = copy((ram, 0xc8db38, 8)) | (ram, 0xc8db38, 8) | (ram, 0xc8db38, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5607c0\n0x5607e8"]
    BB1["Block 1\n0x5607ec\n0x5607ec"]
    BB2["Block 2\n0x5607f0\n0x5607fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5607c0 | 0x5607e8 | 0 | 2 |
| 1 | 0x5607ec | 0x5607ec | 1 | 1 |
| 2 | 0x5607f0 | 0x5607fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5607c0\n0x5607eb"]
    BB1["Block 1\n0x5607ec\n0x5607ef"]
    BB2["Block 2\n0x5607f0\n0x5607ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5607c0 | 0x5607eb | 11 |
| 1 | 0x5607ec | 0x5607ef | 1 |
| 2 | 0x5607f0 | 0x5607ff | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x31ade0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ShutdownEnvironmentMaps["ShutdownEnvironmentMaps"]
    ShutdownEnvironmentMaps_caller["ShutdownEnvironmentMaps"]
    ShutdownEnvironmentMaps_caller --> ShutdownEnvironmentMaps
    RwTextureDestroy_callee["RwTextureDestroy"]
    ShutdownEnvironmentMaps -->|"call"| RwTextureDestroy_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    ShutdownEnvironmentMaps -->|"call"| RwFrameDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShutdownEnvironmentMaps` | `CVehicleModelInfo` | `0x322880` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x5607d8` | No | Yes | RwTextureDestroy |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x5607ec` | No | Yes | RwFrameDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9424f0` | — | — | DATA | No | Yes |
| `0x32288c` | CVehicleModelInfo::ShutdownEnvironmentMaps | CVehicleModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875ae0` | — | — | INDIRECTION | No | Yes |
| `0x8c4948` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicleModelInfo::ShutdownEnvironmentMaps | CVehicleModelInfo | WRITE | Yes | Yes |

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
