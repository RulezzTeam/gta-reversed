# Function: `DrawQuadSetDefaultUVs`

> **Qualified Name:** `CPostEffects::DrawQuadSetDefaultUVs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d6e80` |
| **Signature** | `void DrawQuadSetDefaultUVs(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x7d6e80` .. `0x7d6ea7` |

## Function Metadata

**Comment:**

PostEffects.cpp:2002
DWARF DIE: 125b308
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d6e80
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void DrawQuadSetDefaultUVs(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* PostEffects.cpp:2002
   DWARF DIE: 125b308
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPostEffects::DrawQuadSetDefaultUVs(void)

{
  ms_imf.quad[0].s = 0.0;
  ms_imf.quad[0].t = 0.0;
                    /* Begin: inline void DrawQuadSetUVs(RwReal u1, RwReal v1, RwReal u2, RwReal v2,
                       RwReal u3, RwReal v3, RwReal u4, RwReal v4) */
  ms_imf.quad[1].s = 1.0;
  ms_imf.quad[1].t = 0.0;
  ms_imf.quad[2].s = 0.0;
  ms_imf.quad[2].t = 1.0;
  ms_imf.quad[3].s = 1.0;
  ms_imf.quad[3].t = 1.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d6e94` | **PIECE** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e4, 4), (ram, 0xdea5e0, 4)` | Concatenate two values into a larger one |
| 1 | `0x7d6e94` | **COPY** | `(ram, 0xdea5e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x7d6e94` | **COPY** | `(ram, 0xdea5e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x7d6e98` | **PIECE** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea600, 4), (ram, 0xdea5fc, 4)` | Concatenate two values into a larger one |
| 4 | `0x7d6e98` | **COPY** | `(ram, 0xdea5fc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 5 | `0x7d6e98` | **COPY** | `(ram, 0xdea600, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x7d6e9c` | **PIECE** | `(ram, 0xdea618, 8)` | `(ram, 0xdea61c, 4), (ram, 0xdea618, 4)` | Concatenate two values into a larger one |
| 7 | `0x7d6e9c` | **COPY** | `(ram, 0xdea618, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x7d6e9c` | **COPY** | `(ram, 0xdea61c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 9 | `0x7d6ea0` | **PIECE** | `(ram, 0xdea634, 8)` | `(ram, 0xdea638, 4), (ram, 0xdea634, 4)` | Concatenate two values into a larger one |
| 10 | `0x7d6ea0` | **COPY** | `(ram, 0xdea634, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 11 | `0x7d6ea0` | **COPY** | `(ram, 0xdea638, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 12 | `0x7d6ea4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x7d6ea4` | **COPY** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e0, 8)` | Direct copy/assignment of a value |
| 14 | `0x7d6ea4` | **COPY** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea5fc, 8)` | Direct copy/assignment of a value |
| 15 | `0x7d6ea4` | **COPY** | `(ram, 0xdea618, 8)` | `(ram, 0xdea618, 8)` | Direct copy/assignment of a value |
| 16 | `0x7d6ea4` | **COPY** | `(ram, 0xdea634, 8)` | `(ram, 0xdea634, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d6e80 | — |
| stmt_0 | StmtNode | assignment | 0x7d6e94 | 0 |
| expr_1 | ExprNode | (ram, 0xdea5e0, 8) (ram, 0xdea5e4, 4), (ram, 0xdea5e0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d6e94 | 1 |
| expr_3 | ExprNode | (ram, 0xdea5e0, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d6e94 | 2 |
| expr_5 | ExprNode | (ram, 0xdea5e4, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d6e98 | 3 |
| expr_7 | ExprNode | (ram, 0xdea5fc, 8) (ram, 0xdea600, 4), (ram, 0xdea5fc, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d6e98 | 4 |
| expr_9 | ExprNode | (ram, 0xdea5fc, 4) (const, 0x3f800000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d6e98 | 5 |
| expr_11 | ExprNode | (ram, 0xdea600, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d6e9c | 6 |
| expr_13 | ExprNode | (ram, 0xdea618, 8) (ram, 0xdea61c, 4), (ram, 0xdea618, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d6e9c | 7 |
| expr_15 | ExprNode | (ram, 0xdea618, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d6e9c | 8 |
| expr_17 | ExprNode | (ram, 0xdea61c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d6ea0 | 9 |
| expr_19 | ExprNode | (ram, 0xdea634, 8) (ram, 0xdea638, 4), (ram, 0xdea634, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d6ea0 | 10 |
| expr_21 | ExprNode | (ram, 0xdea634, 4) (const, 0x3f800000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d6ea0 | 11 |
| expr_23 | ExprNode | (ram, 0xdea638, 4) (const, 0x3f800000, 4) | — | — |
| stmt_24 | StmtNode | return | 0x7d6ea4 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d6ea4 | 13 |
| expr_27 | ExprNode | (ram, 0xdea5e0, 8) (ram, 0xdea5e0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d6ea4 | 14 |
| expr_29 | ExprNode | (ram, 0xdea5fc, 8) (ram, 0xdea5fc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d6ea4 | 15 |
| expr_31 | ExprNode | (ram, 0xdea618, 8) (ram, 0xdea618, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d6ea4 | 16 |
| expr_33 | ExprNode | (ram, 0xdea634, 8) (ram, 0xdea634, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d6e94 | (ram, 0xdea5e0, 8) = piece((ram, 0xdea5e4, 4), (ram, 0xdea5e0, 4)) | (ram, 0xdea5e0, 8) | (ram, 0xdea5e4, 4), (ram, 0xdea5e0, 4) | inferred |
| 1 | 0x7d6e94 | (ram, 0xdea5e0, 4) = copy((const, 0x0, 4)) | (ram, 0xdea5e0, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x7d6e94 | (ram, 0xdea5e4, 4) = copy((const, 0x0, 4)) | (ram, 0xdea5e4, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x7d6e98 | (ram, 0xdea5fc, 8) = piece((ram, 0xdea600, 4), (ram, 0xdea5fc, 4)) | (ram, 0xdea5fc, 8) | (ram, 0xdea600, 4), (ram, 0xdea5fc, 4) | inferred |
| 4 | 0x7d6e98 | (ram, 0xdea5fc, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdea5fc, 4) | (const, 0x3f800000, 4) | inferred |
| 5 | 0x7d6e98 | (ram, 0xdea600, 4) = copy((const, 0x0, 4)) | (ram, 0xdea600, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x7d6e9c | (ram, 0xdea618, 8) = piece((ram, 0xdea61c, 4), (ram, 0xdea618, 4)) | (ram, 0xdea618, 8) | (ram, 0xdea61c, 4), (ram, 0xdea618, 4) | inferred |
| 7 | 0x7d6e9c | (ram, 0xdea618, 4) = copy((const, 0x0, 4)) | (ram, 0xdea618, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x7d6e9c | (ram, 0xdea61c, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdea61c, 4) | (const, 0x3f800000, 4) | inferred |
| 9 | 0x7d6ea0 | (ram, 0xdea634, 8) = piece((ram, 0xdea638, 4), (ram, 0xdea634, 4)) | (ram, 0xdea634, 8) | (ram, 0xdea638, 4), (ram, 0xdea634, 4) | inferred |
| 10 | 0x7d6ea0 | (ram, 0xdea634, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdea634, 4) | (const, 0x3f800000, 4) | inferred |
| 11 | 0x7d6ea0 | (ram, 0xdea638, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdea638, 4) | (const, 0x3f800000, 4) | inferred |
| 12 | 0x7d6ea4 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x7d6ea4 | (ram, 0xdea5e0, 8) = copy((ram, 0xdea5e0, 8)) | (ram, 0xdea5e0, 8) | (ram, 0xdea5e0, 8) | inferred |
| 14 | 0x7d6ea4 | (ram, 0xdea5fc, 8) = copy((ram, 0xdea5fc, 8)) | (ram, 0xdea5fc, 8) | (ram, 0xdea5fc, 8) | inferred |
| 15 | 0x7d6ea4 | (ram, 0xdea618, 8) = copy((ram, 0xdea618, 8)) | (ram, 0xdea618, 8) | (ram, 0xdea618, 8) | inferred |
| 16 | 0x7d6ea4 | (ram, 0xdea634, 8) = copy((ram, 0xdea634, 8)) | (ram, 0xdea634, 8) | (ram, 0xdea634, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d6e80\n0x7d6ea4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d6e80 | 0x7d6ea4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d6e80\n0x7d6ea7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d6e80 | 0x7d6ea7 | 10 |

## Data Flow Graph (DFG)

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
| `0x886728` | — | — | INDIRECTION | No | Yes |
| `0x90ace8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CPostEffects::DrawQuadSetDefaultUVs | CPostEffects | DATA | Yes | Yes |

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

