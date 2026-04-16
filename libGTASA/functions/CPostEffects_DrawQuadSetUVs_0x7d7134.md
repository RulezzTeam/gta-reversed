# Function: `DrawQuadSetUVs`

> **Qualified Name:** `CPostEffects::DrawQuadSetUVs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d7134` |
| **Signature** | `void DrawQuadSetUVs(RwReal u1, RwReal v1, RwReal u2, RwReal v2, RwReal u3, RwReal v3, RwReal u4, RwReal v4)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x7d7134` .. `0x7d714f` |

## Function Metadata

**Comment:**

PostEffects.cpp:1900
DWARF DIE: 125b428
DWARF signature update mode: STORAGE
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d7134
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void DrawQuadSetUVs(RwReal u1, RwReal v1, RwReal u2, RwReal v2, RwReal u3, RwReal v3, RwReal u4, RwReal v4)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* WARNING: Unknown calling convention */
/* PostEffects.cpp:1900
   DWARF DIE: 125b428
   DWARF signature update mode: STORAGE
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPostEffects::DrawQuadSetUVs
               (RwReal u1,RwReal v1,RwReal u2,RwReal v2,RwReal u3,RwReal v3,RwReal u4,RwReal v4)

{
  ms_imf.quad[0].s = u1;
  ms_imf.quad[0].t = v1;
  ms_imf.quad[1].s = u2;
  ms_imf.quad[1].t = v2;
  ms_imf.quad[2].s = u4;
  ms_imf.quad[2].t = v4;
  ms_imf.quad[3].s = u3;
  ms_imf.quad[3].t = v3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d713c` | **COPY** | `(ram, 0xdea5e0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1 | `0x7d713c` | **COPY** | `(ram, 0xdea5e4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2 | `0x7d7140` | **COPY** | `(ram, 0xdea5fc, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 3 | `0x7d7140` | **COPY** | `(ram, 0xdea600, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 4 | `0x7d7144` | **COPY** | `(ram, 0xdea618, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 5 | `0x7d7144` | **COPY** | `(ram, 0xdea61c, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 6 | `0x7d7148` | **COPY** | `(ram, 0xdea634, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 7 | `0x7d7148` | **COPY** | `(ram, 0xdea638, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 8 | `0x7d714c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x7d714c` | **COPY** | `(ram, 0xdea5e0, 4)` | `(ram, 0xdea5e0, 4)` | Direct copy/assignment of a value |
| 10 | `0x7d714c` | **COPY** | `(ram, 0xdea5e4, 4)` | `(ram, 0xdea5e4, 4)` | Direct copy/assignment of a value |
| 11 | `0x7d714c` | **COPY** | `(ram, 0xdea5fc, 4)` | `(ram, 0xdea5fc, 4)` | Direct copy/assignment of a value |
| 12 | `0x7d714c` | **COPY** | `(ram, 0xdea600, 4)` | `(ram, 0xdea600, 4)` | Direct copy/assignment of a value |
| 13 | `0x7d714c` | **COPY** | `(ram, 0xdea618, 4)` | `(ram, 0xdea618, 4)` | Direct copy/assignment of a value |
| 14 | `0x7d714c` | **COPY** | `(ram, 0xdea61c, 4)` | `(ram, 0xdea61c, 4)` | Direct copy/assignment of a value |
| 15 | `0x7d714c` | **COPY** | `(ram, 0xdea634, 4)` | `(ram, 0xdea634, 4)` | Direct copy/assignment of a value |
| 16 | `0x7d714c` | **COPY** | `(ram, 0xdea638, 4)` | `(ram, 0xdea638, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| u1 | (register, 0x5000, 4) | ? | — | 4 | 4 | 0 |
| u2 | (register, 0x5040, 4) | ? | — | 8 | 8 | 0 |
| v1 | (register, 0x5020, 4) | ? | — | 6 | 6 | 0 |
| u3 | (register, 0x5080, 4) | ? | — | 16 | 16 | 0 |
| v2 | (register, 0x5060, 4) | ? | — | 10 | 10 | 0 |
| u4 | (register, 0x50c0, 4) | ? | — | 12 | 12 | 0 |
| v3 | (register, 0x50a0, 4) | ? | — | 18 | 18 | 0 |
| v4 | (register, 0x50e0, 4) | ? | — | 14 | 14 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| u1 | typedef RwReal float | 1 |
| u2 | typedef RwReal float | 1 |
| v1 | typedef RwReal float | 1 |
| u3 | typedef RwReal float | 1 |
| v2 | typedef RwReal float | 1 |
| u4 | typedef RwReal float | 1 |
| v3 | typedef RwReal float | 1 |
| v4 | typedef RwReal float | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 8

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d7134 | — |
| stmt_0 | StmtNode | assignment | 0x7d713c | 0 |
| expr_1 | ExprNode | (ram, 0xdea5e0, 4) (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d713c | 1 |
| expr_3 | ExprNode | (ram, 0xdea5e4, 4) (register, 0x5020, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d7140 | 2 |
| expr_5 | ExprNode | (ram, 0xdea5fc, 4) (register, 0x5040, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d7140 | 3 |
| expr_7 | ExprNode | (ram, 0xdea600, 4) (register, 0x5060, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d7144 | 4 |
| expr_9 | ExprNode | (ram, 0xdea618, 4) (register, 0x50c0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d7144 | 5 |
| expr_11 | ExprNode | (ram, 0xdea61c, 4) (register, 0x50e0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d7148 | 6 |
| expr_13 | ExprNode | (ram, 0xdea634, 4) (register, 0x5080, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d7148 | 7 |
| expr_15 | ExprNode | (ram, 0xdea638, 4) (register, 0x50a0, 4) | — | — |
| stmt_16 | StmtNode | return | 0x7d714c | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d714c | 9 |
| expr_19 | ExprNode | (ram, 0xdea5e0, 4) (ram, 0xdea5e0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d714c | 10 |
| expr_21 | ExprNode | (ram, 0xdea5e4, 4) (ram, 0xdea5e4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d714c | 11 |
| expr_23 | ExprNode | (ram, 0xdea5fc, 4) (ram, 0xdea5fc, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d714c | 12 |
| expr_25 | ExprNode | (ram, 0xdea600, 4) (ram, 0xdea600, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d714c | 13 |
| expr_27 | ExprNode | (ram, 0xdea618, 4) (ram, 0xdea618, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d714c | 14 |
| expr_29 | ExprNode | (ram, 0xdea61c, 4) (ram, 0xdea61c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d714c | 15 |
| expr_31 | ExprNode | (ram, 0xdea634, 4) (ram, 0xdea634, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d714c | 16 |
| expr_33 | ExprNode | (ram, 0xdea638, 4) (ram, 0xdea638, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d713c | (ram, 0xdea5e0, 4) = copy((register, 0x5000, 4)) | (ram, 0xdea5e0, 4) | (register, 0x5000, 4) | inferred |
| 1 | 0x7d713c | (ram, 0xdea5e4, 4) = copy((register, 0x5020, 4)) | (ram, 0xdea5e4, 4) | (register, 0x5020, 4) | inferred |
| 2 | 0x7d7140 | (ram, 0xdea5fc, 4) = copy((register, 0x5040, 4)) | (ram, 0xdea5fc, 4) | (register, 0x5040, 4) | inferred |
| 3 | 0x7d7140 | (ram, 0xdea600, 4) = copy((register, 0x5060, 4)) | (ram, 0xdea600, 4) | (register, 0x5060, 4) | inferred |
| 4 | 0x7d7144 | (ram, 0xdea618, 4) = copy((register, 0x50c0, 4)) | (ram, 0xdea618, 4) | (register, 0x50c0, 4) | inferred |
| 5 | 0x7d7144 | (ram, 0xdea61c, 4) = copy((register, 0x50e0, 4)) | (ram, 0xdea61c, 4) | (register, 0x50e0, 4) | inferred |
| 6 | 0x7d7148 | (ram, 0xdea634, 4) = copy((register, 0x5080, 4)) | (ram, 0xdea634, 4) | (register, 0x5080, 4) | inferred |
| 7 | 0x7d7148 | (ram, 0xdea638, 4) = copy((register, 0x50a0, 4)) | (ram, 0xdea638, 4) | (register, 0x50a0, 4) | inferred |
| 8 | 0x7d714c | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x7d714c | (ram, 0xdea5e0, 4) = copy((ram, 0xdea5e0, 4)) | (ram, 0xdea5e0, 4) | (ram, 0xdea5e0, 4) | inferred |
| 10 | 0x7d714c | (ram, 0xdea5e4, 4) = copy((ram, 0xdea5e4, 4)) | (ram, 0xdea5e4, 4) | (ram, 0xdea5e4, 4) | inferred |
| 11 | 0x7d714c | (ram, 0xdea5fc, 4) = copy((ram, 0xdea5fc, 4)) | (ram, 0xdea5fc, 4) | (ram, 0xdea5fc, 4) | inferred |
| 12 | 0x7d714c | (ram, 0xdea600, 4) = copy((ram, 0xdea600, 4)) | (ram, 0xdea600, 4) | (ram, 0xdea600, 4) | inferred |
| 13 | 0x7d714c | (ram, 0xdea618, 4) = copy((ram, 0xdea618, 4)) | (ram, 0xdea618, 4) | (ram, 0xdea618, 4) | inferred |
| 14 | 0x7d714c | (ram, 0xdea61c, 4) = copy((ram, 0xdea61c, 4)) | (ram, 0xdea61c, 4) | (ram, 0xdea61c, 4) | inferred |
| 15 | 0x7d714c | (ram, 0xdea634, 4) = copy((ram, 0xdea634, 4)) | (ram, 0xdea634, 4) | (ram, 0xdea634, 4) | inferred |
| 16 | 0x7d714c | (ram, 0xdea638, 4) = copy((ram, 0xdea638, 4)) | (ram, 0xdea638, 4) | (ram, 0xdea638, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d7134\n0x7d714c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d7134 | 0x7d714c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d7134\n0x7d714f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d7134 | 0x7d714f | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | u1 | typedef RwReal float |
| parameter | u2 | typedef RwReal float |
| parameter | v1 | typedef RwReal float |
| parameter | u3 | typedef RwReal float |
| parameter | v2 | typedef RwReal float |
| parameter | u4 | typedef RwReal float |
| parameter | v3 | typedef RwReal float |
| parameter | v4 | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886750` | — | — | INDIRECTION | No | Yes |
| `0x90ad90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CPostEffects::DrawQuadSetUVs | CPostEffects | DATA | Yes | Yes |

## Class Context: `CPostEffects`

```mermaid
classDiagram
    class CPostEffects {
        undefined ?
        InfraredVisionSetLightsForDefaultObjects()
        ImmediateModeRenderStatesSet()
        FilterFX_RestoreDayNightBalance()
        ScriptDarknessFilterSwitch()
        Save()
    }
    note "No inheritance relations found"
```

