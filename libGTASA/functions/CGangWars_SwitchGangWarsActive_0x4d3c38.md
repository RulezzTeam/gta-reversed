# Function: `SwitchGangWarsActive`

> **Qualified Name:** `CGangWars::SwitchGangWarsActive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d3c38` |
| **Signature** | `void SwitchGangWarsActive(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x4d3c38` .. `0x4d3cc7` |

## Function Metadata

**Comment:**

gangwars.cpp:1354
DWARF DIE: 5746d6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d3c38
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: void SwitchGangWarsActive(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FillZonesWithGangColours @ 0x329bf0 | CTheZones
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: EndGangWar @ 0x4d1dbc | CGangWars
 * TYPE: bool | bool
 * TYPE: int | int
 */

/* gangwars.cpp:1354
   DWARF DIE: 5746d6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGangWars::SwitchGangWarsActive(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  
  bVar2 = bGangWarsActive;
                    /* Begin: inline void SetGangWarsActive(bool bActive) */
  bVar1 = !bGangWarsActive;
  CTheZones::FillZonesWithGangColours(bGangWarsActive);
                    /* Begin: inline UInt32 CalculateTimeTillNextAttack(void)
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
  iVar3 = rand();
  TimeTillNextAttack = (float)(uint)(int)(((float)iVar3 * 4.656613e-10 * 0.9 + 0.6) * 1.08e+06);
  if (bVar2) {
    EndGangWar(false);
  }
  bGangWarsActive = bVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d3c38` | **COPY** | `(unique, 0x1000001e, 1)` | `(ram, 0xa82508, 1)` | Direct copy/assignment of a value |
| 1 | `0x4d3c58` | **BOOL_NEGATE** | `(unique, 0x74700, 1)` | `(ram, 0xa82508, 1)` | Boolean NOT (logical negation) |
| 2 | `0x4d3c5c` | **CALL** | `` | `(ram, 0x329bf0, 8), (ram, 0xa82508, 1)` | Direct function call |
| 3 | `0x4d3c5c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4d3c5c` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4d3c60` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 6 | `0x4d3c60` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4d3c60` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4d3c84` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 9 | `0x4d3c88` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 10 | `0x4d3c8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 11 | `0x4d3c8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f19999a, 4)` | Floating-point addition |
| 12 | `0x4d3c90` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x4983d600, 4)` | Floating-point multiplication |
| 13 | `0x4d3c94` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 14 | `0x4d3c98` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x1000001f, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x4d3c98` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 16 | `0x4d3c98` | **CAST** | `(unique, 0x1000001f, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 17 | `0x4d3ca8` | **CBRANCH** | `` | `(ram, 0x4d3cb4, 1), (unique, 0x1000001e, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4d3cb0` | **CALL** | `` | `(ram, 0x4d1dbc, 8), (const, 0x0, 1)` | Direct function call |
| 19 | `0x4d3cb0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4d3cb0` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(register, 0x5000, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4d3cb4` | **COPY** | `(ram, 0xa82508, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 22 | `0x4d3cb4` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(register, 0x5000, 4), (ram, 0xa82570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4d3cc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x4d3cc4` | **COPY** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1)` | Direct copy/assignment of a value |
| 25 | `0x4d3cc4` | **COPY** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x1000001e, 1) | ? | — | 94 | 312 | 218 |
| iVar3 | (register, 0x4000, 4) | ? | — | 34 | 63 | 29 |
| bVar1 | (unique, 0x74700, 1) | ? | — | 29 | 101 | 72 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d3c38 | — |
| block_1 | BlockNode | B1 | 0x4d3cac | — |
| block_2 | BlockNode | B2 | 0x4d3cb4 | — |
| stmt_0 | StmtNode | assignment | 0x4d3c38 | 0 |
| expr_1 | ExprNode | (unique, 0x1000001e, 1) (ram, 0xa82508, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d3c58 | 1 |
| expr_3 | ExprNode | (unique, 0x74700, 1) (ram, 0xa82508, 1) | — | — |
| stmt_4 | StmtNode | call | 0x4d3c5c | 2 |
| expr_5 | ExprNode | None (ram, 0x329bf0, 8), (ram, 0xa82508, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d3c5c | 3 |
| expr_7 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x20, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d3c5c | 4 |
| expr_9 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x20, 4) | — | — |
| stmt_10 | StmtNode | call | 0x4d3c60 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d3c60 | 6 |
| expr_13 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x22, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d3c60 | 7 |
| expr_15 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x22, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d3c84 | 8 |
| expr_17 | ExprNode | (register, 0x5080, 4) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d3c88 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (const, 0x30000000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d3c8c | 10 |
| expr_21 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f666666, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d3c8c | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f19999a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d3c90 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x4983d600, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d3c94 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d3c98 | 14 |
| expr_29 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x1000001f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d3c98 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d3c98 | 16 |
| expr_33 | ExprNode | (unique, 0x1000001f, 4) (register, 0x4040, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4d3ca8 | 17 |
| expr_35 | ExprNode | None (ram, 0x4d3cb4, 1), (unique, 0x1000001e, 1) | — | — |
| stmt_36 | StmtNode | call | 0x4d3cb0 | 18 |
| expr_37 | ExprNode | None (ram, 0x4d1dbc, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d3cb0 | 19 |
| expr_39 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x62, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d3cb0 | 20 |
| expr_41 | ExprNode | (ram, 0xa82570, 4) (register, 0x5000, 4), (const, 0x62, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d3cb4 | 21 |
| expr_43 | ExprNode | (ram, 0xa82508, 1) (unique, 0x74700, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d3cb4 | 22 |
| expr_45 | ExprNode | (ram, 0xa82570, 4) (register, 0x5000, 4), (ram, 0xa82570, 4) | — | — |
| stmt_46 | StmtNode | return | 0x4d3cc4 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d3cc4 | 24 |
| expr_49 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d3cc4 | 25 |
| expr_51 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d3c38 | (unique, 0x1000001e, 1) = copy((ram, 0xa82508, 1)) | (unique, 0x1000001e, 1) | (ram, 0xa82508, 1) | inferred |
| 1 | 0x4d3c58 | (unique, 0x74700, 1) = bool_negate((ram, 0xa82508, 1)) | (unique, 0x74700, 1) | (ram, 0xa82508, 1) | inferred |
| 2 | 0x4d3c5c | (ram, 0x329bf0, 8)((ram, 0xa82508, 1)) |  | (ram, 0x329bf0, 8), (ram, 0xa82508, 1) | inferred |
| 3 | 0x4d3c5c | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x20, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x20, 4) | inferred |
| 4 | 0x4d3c5c | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x20, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x20, 4) | inferred |
| 5 | 0x4d3c60 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 6 | 0x4d3c60 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x22, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x22, 4) | inferred |
| 7 | 0x4d3c60 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x22, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x22, 4) | inferred |
| 8 | 0x4d3c84 | (register, 0x5080, 4) = int2float((register, 0x4000, 4)) | (register, 0x5080, 4) | (register, 0x4000, 4) | inferred |
| 9 | 0x4d3c88 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (const, 0x30000000, 4) | inferred |
| 10 | 0x4d3c8c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f666666, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f666666, 4) | inferred |
| 11 | 0x4d3c8c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f19999a, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f19999a, 4) | inferred |
| 12 | 0x4d3c90 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x4983d600, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x4983d600, 4) | inferred |
| 13 | 0x4d3c94 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 14 | 0x4d3c98 | (unique, 0x2b9700, 8) = int_zext((unique, 0x1000001f, 4)) | (unique, 0x2b9700, 8) | (unique, 0x1000001f, 4) | inferred |
| 15 | 0x4d3c98 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 16 | 0x4d3c98 | (unique, 0x1000001f, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000001f, 4) | (register, 0x4040, 4) | inferred |
| 17 | 0x4d3ca8 | if ((unique, 0x1000001e, 1)) goto (ram, 0x4d3cb4, 1) |  | (ram, 0x4d3cb4, 1), (unique, 0x1000001e, 1) | inferred |
| 18 | 0x4d3cb0 | (ram, 0x4d1dbc, 8)((const, 0x0, 1)) |  | (ram, 0x4d1dbc, 8), (const, 0x0, 1) | inferred |
| 19 | 0x4d3cb0 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x62, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x62, 4) | inferred |
| 20 | 0x4d3cb0 | (ram, 0xa82570, 4) = indirect((register, 0x5000, 4), (const, 0x62, 4)) | (ram, 0xa82570, 4) | (register, 0x5000, 4), (const, 0x62, 4) | inferred |
| 21 | 0x4d3cb4 | (ram, 0xa82508, 1) = copy((unique, 0x74700, 1)) | (ram, 0xa82508, 1) | (unique, 0x74700, 1) | inferred |
| 22 | 0x4d3cb4 | (ram, 0xa82570, 4) = phi((register, 0x5000, 4), (ram, 0xa82570, 4)) | (ram, 0xa82570, 4) | (register, 0x5000, 4), (ram, 0xa82570, 4) | inferred |
| 23 | 0x4d3cc4 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x4d3cc4 | (ram, 0xa82508, 1) = copy((ram, 0xa82508, 1)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1) | inferred |
| 25 | 0x4d3cc4 | (ram, 0xa82570, 4) = copy((ram, 0xa82570, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3c38\n0x4d3ca8"]
    BB1["Block 1\n0x4d3cac\n0x4d3cb0"]
    BB2["Block 2\n0x4d3cb4\n0x4d3cc4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d3c38 | 0x4d3ca8 | 0 | 2 |
| 1 | 0x4d3cac | 0x4d3cb0 | 1 | 1 |
| 2 | 0x4d3cb4 | 0x4d3cc4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3c38\n0x4d3cab"]
    BB1["Block 1\n0x4d3cac\n0x4d3cb3"]
    BB2["Block 2\n0x4d3cb4\n0x4d3cc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d3c38 | 0x4d3cab | 29 |
| 1 | 0x4d3cac | 0x4d3cb3 | 2 |
| 2 | 0x4d3cb4 | 0x4d3cc7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329bf0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x4d1dbc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SwitchGangWarsActive["SwitchGangWarsActive"]
    FillZonesWithGangColours_callee["FillZonesWithGangColours"]
    SwitchGangWarsActive -->|"call"| FillZonesWithGangColours_callee
    rand_callee["rand"]
    SwitchGangWarsActive -->|"call"| rand_callee
    EndGangWar_callee["EndGangWar"]
    SwitchGangWarsActive -->|"call"| EndGangWar_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FillZonesWithGangColours` | `CTheZones` | `0x329bf0` | `0x4d3c5c` | No | Yes | FillZonesWithGangColours |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4d3c60` | No | Yes | rand |
| `EndGangWar` | `CGangWars` | `0x4d1dbc` | `0x4d3cb0` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871ea8` | — | — | INDIRECTION | No | Yes |
| `0x8b5ab0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CGangWars::SwitchGangWarsActive | CGangWars | WRITE | Yes | Yes |

## Class Context: `CGangWars`

```mermaid
classDiagram
    class CGangWars {
        undefined ?
        GangWarFightingGoingOn()
        TellStreamingWhichGangsAreNeeded()
        AddKillToProvocation()
        GangWarGoingOn()
        Load()
    }
    note "No inheritance relations found"
```

