# Function: `StartExtraColour`

> **Qualified Name:** `CTimeCycle::StartExtraColour`

| Property | Value |
| -------- | ----- |
| **Address** | `0x604130` |
| **Signature** | `void StartExtraColour(Int32 ExtraColour, bool bFade)` |
| **Return Type** | `void` |
| **Namespace** | `CTimeCycle` |
| **Class** | `CTimeCycle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x604130` .. `0x604193` |

## Function Metadata

**Comment:**

TimeCycle.cpp:1289
DWARF DIE: aad008
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x604130
 * Qualified namespace: CTimeCycle
 * Class / struct (namespace): CTimeCycle
 * Signature: void StartExtraColour(Int32 ExtraColour, bool bFade)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: int | int
 */

/* TimeCycle.cpp:1289
   DWARF DIE: aad008
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTimeCycle::StartExtraColour(Int32 ExtraColour,bool bFade)

{
  int iVar1;
  
  m_bExtraColourOn = 1;
  iVar1 = ExtraColour + 7;
  if (-1 < ExtraColour) {
    iVar1 = ExtraColour;
  }
  m_ExtraColour = ExtraColour % 8;
  m_ExtraColourInter = 0.0;
  if (!bFade) {
    m_ExtraColourInter = 1.0;
  }
  m_ExtraColourWeatherType = (iVar1 >> 3) + 0x15;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x604140` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1 | `0x604144` | **COPY** | `(ram, 0xcdc520, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2 | `0x604148` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Integer addition |
| 3 | `0x604150` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 4 | `0x604150` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000013, 4), (unique, 0x10000017, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x604150` | **COPY** | `(unique, 0x10000013, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 6 | `0x604150` | **COPY** | `(unique, 0x10000017, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 7 | `0x604158` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Signed integer remainder / modulo |
| 8 | `0x60415c` | **COPY** | `(ram, 0xcdc518, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 9 | `0x60417c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 10 | `0x604180` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x604180` | **CBRANCH** | `` | `(ram, 0x604184, 1), (unique, 0x10000012, 1)` | Conditional branch based on boolean condition |
| 12 | `0x604180` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 13 | `0x604180` | **BOOL_NEGATE** | `(unique, 0x10000012, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 14 | `0x604184` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x26500, 4), (const, 0x15, 4)` | Integer addition |
| 15 | `0x604184` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x604188` | **COPY** | `(ram, 0xcdc51c, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 17 | `0x60418c` | **COPY** | `(ram, 0xcdc524, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 18 | `0x604190` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x604190` | **COPY** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4)` | Direct copy/assignment of a value |
| 20 | `0x604190` | **COPY** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4)` | Direct copy/assignment of a value |
| 21 | `0x604190` | **COPY** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4)` | Direct copy/assignment of a value |
| 22 | `0x604190` | **COPY** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SREM | Signed integer remainder / modulo |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bFade | (register, 0x4008, 1) | ? | — | 130 | 130 | 0 |
| ExtraColour | (register, 0x4000, 4) | ? | — | 9 | 136 | 127 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 61 | 91 | 30 |
| iVar1 | (unique, 0x10000013, 4) | ? | — | 91 | 135 | 44 |
| iVar1 | (unique, 0x10000017, 4) | ? | — | 91 | 136 | 45 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bFade | bool | 1 |
| ExtraColour | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | 0x604150 | INT_SRIGHT@0x60417c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x604130 | — |
| block_1 | BlockNode | B1 | 0x604150 | — |
| block_2 | BlockNode | B2 | 0x604150 | — |
| block_3 | BlockNode | B3 | 0x604180 | — |
| block_4 | BlockNode | B4 | 0x604184 | — |
| stmt_0 | StmtNode | assignment | 0x604140 | 0 |
| expr_1 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x604144 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc520, 4) (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x604148 | 2 |
| expr_5 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x604150 | 3 |
| expr_7 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x604150 | 4 |
| expr_9 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000013, 4), (unique, 0x10000017, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x604150 | 5 |
| expr_11 | ExprNode | (unique, 0x10000013, 4) (unique, 0x22f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x604150 | 6 |
| expr_13 | ExprNode | (unique, 0x10000017, 4) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x604158 | 7 |
| expr_15 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x60415c | 8 |
| expr_17 | ExprNode | (ram, 0xcdc518, 4) (unique, 0x79a00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x60417c | 9 |
| expr_19 | ExprNode | (unique, 0x26500, 4) (unique, 0x3b200, 4), (const, 0x3, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x604180 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x604180 | 11 |
| expr_23 | ExprNode | None (ram, 0x604184, 1), (unique, 0x10000012, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x604180 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x604180 | 13 |
| expr_27 | ExprNode | (unique, 0x10000012, 1) (register, 0x4008, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x604184 | 14 |
| expr_29 | ExprNode | (unique, 0x22f00, 4) (unique, 0x26500, 4), (const, 0x15, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x604184 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x604188 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc51c, 4) (unique, 0x22f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x60418c | 17 |
| expr_35 | ExprNode | (ram, 0xcdc524, 4) (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | return | 0x604190 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x604190 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc518, 4) (ram, 0xcdc518, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x604190 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc51c, 4) (ram, 0xcdc51c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x604190 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc520, 4) (ram, 0xcdc520, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x604190 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc524, 4) (ram, 0xcdc524, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x604140 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 1 | 0x604144 | (ram, 0xcdc520, 4) = copy((const, 0x1, 4)) | (ram, 0xcdc520, 4) | (const, 0x1, 4) | inferred |
| 2 | 0x604148 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x7, 4) | exact |
| 3 | 0x604150 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 4 | 0x604150 | (unique, 0x3b200, 4) = phi((unique, 0x10000013, 4), (unique, 0x10000017, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000013, 4), (unique, 0x10000017, 4) | inferred |
| 5 | 0x604150 | (unique, 0x10000013, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000013, 4) | (unique, 0x22f00, 4) | inferred |
| 6 | 0x604150 | (unique, 0x10000017, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000017, 4) | (register, 0x4000, 4) | inferred |
| 7 | 0x604158 | (unique, 0x79a00, 4) = int_srem((register, 0x4000, 4), (const, 0x8, 4)) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 8 | 0x60415c | (ram, 0xcdc518, 4) = copy((unique, 0x79a00, 4)) | (ram, 0xcdc518, 4) | (unique, 0x79a00, 4) | inferred |
| 9 | 0x60417c | (unique, 0x26500, 4) = int_sright((unique, 0x3b200, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x3b200, 4), (const, 0x3, 4) | inferred |
| 10 | 0x604180 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x604180 | if ((unique, 0x10000012, 1)) goto (ram, 0x604184, 1) |  | (ram, 0x604184, 1), (unique, 0x10000012, 1) | inferred |
| 12 | 0x604180 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 13 | 0x604180 | (unique, 0x10000012, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x10000012, 1) | (register, 0x4008, 1) | inferred |
| 14 | 0x604184 | (unique, 0x22f00, 4) = (unique, 0x26500, 4) + (const, 0x15, 4) | (unique, 0x22f00, 4) | (unique, 0x26500, 4), (const, 0x15, 4) | exact |
| 15 | 0x604184 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x604188 | (ram, 0xcdc51c, 4) = copy((unique, 0x22f00, 4)) | (ram, 0xcdc51c, 4) | (unique, 0x22f00, 4) | inferred |
| 17 | 0x60418c | (ram, 0xcdc524, 4) = copy((register, 0x5000, 4)) | (ram, 0xcdc524, 4) | (register, 0x5000, 4) | inferred |
| 18 | 0x604190 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x604190 | (ram, 0xcdc518, 4) = copy((ram, 0xcdc518, 4)) | (ram, 0xcdc518, 4) | (ram, 0xcdc518, 4) | inferred |
| 20 | 0x604190 | (ram, 0xcdc51c, 4) = copy((ram, 0xcdc51c, 4)) | (ram, 0xcdc51c, 4) | (ram, 0xcdc51c, 4) | inferred |
| 21 | 0x604190 | (ram, 0xcdc520, 4) = copy((ram, 0xcdc520, 4)) | (ram, 0xcdc520, 4) | (ram, 0xcdc520, 4) | inferred |
| 22 | 0x604190 | (ram, 0xcdc524, 4) = copy((ram, 0xcdc524, 4)) | (ram, 0xcdc524, 4) | (ram, 0xcdc524, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x604130\n0x604150"]
    BB1["Block 1\n0x604150\n0x604150"]
    BB2["Block 2\n0x604150\n0x604180"]
    BB3["Block 3\n0x604180\n0x604180"]
    BB4["Block 4\n0x604184\n0x604190"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x604130 | 0x604150 | 0 | 2 |
| 1 | 0x604150 | 0x604150 | 1 | 1 |
| 2 | 0x604150 | 0x604180 | 2 | 2 |
| 3 | 0x604180 | 0x604180 | 1 | 1 |
| 4 | 0x604184 | 0x604190 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x604130\n0x604193"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x604130 | 0x604193 | 25 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bFade | bool |
| parameter | ExtraColour | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartExtraColour["StartExtraColour"]
    StartExtraColour_caller["StartExtraColour"]
    StartExtraColour_caller --> StartExtraColour
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartExtraColour` | `CTimeCycle` | `0x324b80` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943670` | — | — | DATA | No | Yes |
| `0x324b8c` | CTimeCycle::StartExtraColour | CTimeCycle | COMPUTED_CALL | Yes | Yes |
| `0x879940` | — | — | INDIRECTION | No | Yes |
| `0x8d4668` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CTimeCycle::StartExtraColour | CTimeCycle | DATA | Yes | Yes |

## Class Context: `CTimeCycle`

```mermaid
classDiagram
    class CTimeCycle {
        undefined ?
        GetAmbientBlue_BeforeBrightness()
        GetAmbientBlue_Obj()
        GetAmbientBlue()
        StartExtraColour()
        FindFarClipForCoors()
    }
    note "No inheritance relations found"
```

