# Function: `ShutdownLightTexture`

> **Qualified Name:** `CVehicleModelInfo::ShutdownLightTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55de24` |
| **Signature** | `void ShutdownLightTexture(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x55de24` .. `0x55de6b` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:637
DWARF DIE: 818df7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55de24
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void ShutdownLightTexture(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 */

/* VehicleModelInfo.cpp:637
   DWARF DIE: 818df7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVehicleModelInfo::ShutdownLightTexture(void)

{
  if (ms_pLightsTexture != (RwTexture *)0x0) {
    RwTextureDestroy(ms_pLightsTexture);
    ms_pLightsTexture = (RwTexture *)0x0;
  }
  if (ms_pLightsOnTexture != (RwTexture *)0x0) {
    RwTextureDestroy(ms_pLightsOnTexture);
    ms_pLightsOnTexture = (RwTexture *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55de3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xc8da18, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x55de3c` | **CBRANCH** | `` | `(ram, 0x55de48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x55de40` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xc8da18, 8)` | Direct function call |
| 3 | `0x55de40` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x55de40` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x55de44` | **COPY** | `(ram, 0xc8da18, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x55de48` | **MULTIEQUAL** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (ram, 0xc8da18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x55de48` | **MULTIEQUAL** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (ram, 0xc8da20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x55de54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xc8da20, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x55de54` | **CBRANCH** | `` | `(ram, 0x55de60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x55de58` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xc8da20, 8)` | Direct function call |
| 11 | `0x55de58` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x55de58` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x55de5c` | **COPY** | `(ram, 0xc8da20, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x55de60` | **MULTIEQUAL** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (ram, 0xc8da18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x55de60` | **MULTIEQUAL** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (ram, 0xc8da20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x55de68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x55de68` | **COPY** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8)` | Direct copy/assignment of a value |
| 18 | `0x55de68` | **COPY** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55de24 | — |
| block_1 | BlockNode | B1 | 0x55de40 | — |
| block_2 | BlockNode | B2 | 0x55de48 | — |
| block_3 | BlockNode | B3 | 0x55de58 | — |
| block_4 | BlockNode | B4 | 0x55de60 | — |
| stmt_0 | StmtNode | assignment | 0x55de3c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xc8da18, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x55de3c | 1 |
| expr_3 | ExprNode | None (ram, 0x55de48, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x55de40 | 2 |
| expr_5 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xc8da18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55de40 | 3 |
| expr_7 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0x18, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x55de40 | 4 |
| expr_9 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0x18, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x55de44 | 5 |
| expr_11 | ExprNode | (ram, 0xc8da18, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55de48 | 6 |
| expr_13 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (ram, 0xc8da18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55de48 | 7 |
| expr_15 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (ram, 0xc8da20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55de54 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (ram, 0xc8da20, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x55de54 | 9 |
| expr_19 | ExprNode | None (ram, 0x55de60, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x55de58 | 10 |
| expr_21 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xc8da20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55de58 | 11 |
| expr_23 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0x24, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x55de58 | 12 |
| expr_25 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0x24, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x55de5c | 13 |
| expr_27 | ExprNode | (ram, 0xc8da20, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55de60 | 14 |
| expr_29 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (ram, 0xc8da18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55de60 | 15 |
| expr_31 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (ram, 0xc8da20, 8) | — | — |
| stmt_32 | StmtNode | return | 0x55de68 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x55de68 | 17 |
| expr_35 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55de68 | 18 |
| expr_37 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55de3c | (unique, 0x31600, 1) = int_notequal((ram, 0xc8da18, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xc8da18, 8), (const, 0x0, 8) | inferred |
| 1 | 0x55de3c | if ((unique, 0x31600, 1)) goto (ram, 0x55de48, 1) |  | (ram, 0x55de48, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x55de40 | (ram, 0x328c80, 8)((ram, 0xc8da18, 8)) |  | (ram, 0x328c80, 8), (ram, 0xc8da18, 8) | inferred |
| 3 | 0x55de40 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x18, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x18, 4) | inferred |
| 4 | 0x55de40 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x18, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x18, 4) | inferred |
| 5 | 0x55de44 | (ram, 0xc8da18, 8) = copy((const, 0x0, 8)) | (ram, 0xc8da18, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x55de48 | (ram, 0xc8da18, 8) = phi((ram, 0xc8da18, 8), (ram, 0xc8da18, 8)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (ram, 0xc8da18, 8) | inferred |
| 7 | 0x55de48 | (ram, 0xc8da20, 8) = phi((ram, 0xc8da20, 8), (ram, 0xc8da20, 8)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (ram, 0xc8da20, 8) | inferred |
| 8 | 0x55de54 | (unique, 0x31600, 1) = int_notequal((ram, 0xc8da20, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xc8da20, 8), (const, 0x0, 8) | inferred |
| 9 | 0x55de54 | if ((unique, 0x31600, 1)) goto (ram, 0x55de60, 1) |  | (ram, 0x55de60, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x55de58 | (ram, 0x328c80, 8)((ram, 0xc8da20, 8)) |  | (ram, 0x328c80, 8), (ram, 0xc8da20, 8) | inferred |
| 11 | 0x55de58 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x24, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x24, 4) | inferred |
| 12 | 0x55de58 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x24, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x24, 4) | inferred |
| 13 | 0x55de5c | (ram, 0xc8da20, 8) = copy((const, 0x0, 8)) | (ram, 0xc8da20, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x55de60 | (ram, 0xc8da18, 8) = phi((ram, 0xc8da18, 8), (ram, 0xc8da18, 8)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (ram, 0xc8da18, 8) | inferred |
| 15 | 0x55de60 | (ram, 0xc8da20, 8) = phi((ram, 0xc8da20, 8), (ram, 0xc8da20, 8)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (ram, 0xc8da20, 8) | inferred |
| 16 | 0x55de68 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x55de68 | (ram, 0xc8da18, 8) = copy((ram, 0xc8da18, 8)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8) | inferred |
| 18 | 0x55de68 | (ram, 0xc8da20, 8) = copy((ram, 0xc8da20, 8)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x55de24\n0x55de3c"]
    BB1["Block 1\n0x55de40\n0x55de44"]
    BB2["Block 2\n0x55de48\n0x55de54"]
    BB3["Block 3\n0x55de58\n0x55de5c"]
    BB4["Block 4\n0x55de60\n0x55de68"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55de24 | 0x55de3c | 0 | 2 |
| 1 | 0x55de40 | 0x55de44 | 1 | 1 |
| 2 | 0x55de48 | 0x55de54 | 2 | 2 |
| 3 | 0x55de58 | 0x55de5c | 1 | 1 |
| 4 | 0x55de60 | 0x55de68 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x55de24\n0x55de3f"]
    BB1["Block 1\n0x55de40\n0x55de47"]
    BB2["Block 2\n0x55de48\n0x55de57"]
    BB3["Block 3\n0x55de58\n0x55de5f"]
    BB4["Block 4\n0x55de60\n0x55de6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55de24 | 0x55de3f | 7 |
| 1 | 0x55de40 | 0x55de47 | 2 |
| 2 | 0x55de48 | 0x55de57 | 4 |
| 3 | 0x55de58 | 0x55de5f | 2 |
| 4 | 0x55de60 | 0x55de6b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ShutdownLightTexture["ShutdownLightTexture"]
    ShutdownLightTexture_caller["ShutdownLightTexture"]
    ShutdownLightTexture_caller --> ShutdownLightTexture
    RwTextureDestroy_callee["RwTextureDestroy"]
    ShutdownLightTexture -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    ShutdownLightTexture -->|"call"| RwTextureDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShutdownLightTexture` | `CVehicleModelInfo` | `0x32c180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x55de40` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x55de58` | No | Yes | RwTextureDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947170` | — | — | DATA | No | Yes |
| `0x32c18c` | CVehicleModelInfo::ShutdownLightTexture | CVehicleModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x8758f0` | — | — | INDIRECTION | No | Yes |
| `0x8c41d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicleModelInfo::ShutdownLightTexture | CVehicleModelInfo | WRITE | Yes | Yes |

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
