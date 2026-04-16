# Function: `GetClockTime`

> **Qualified Name:** `CLoadingScreen::GetClockTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6201c0` |
| **Signature** | `float GetClockTime(bool bRealTime)` |
| **Return Type** | `float` |
| **Namespace** | `CLoadingScreen` |
| **Class** | `CLoadingScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x6201c0` .. `0x620207` |

## Function Metadata

**Comment:**

loadingscreen.cpp:1055
DWARF DIE: b1489d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6201c0
 * Qualified namespace: CLoadingScreen
 * Class / struct (namespace): CLoadingScreen
 * Signature: float GetClockTime(bool bRealTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RsTimer @ 0x328390 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: float | float
 * TYPE: bool | bool
 */

/* loadingscreen.cpp:1055
   DWARF DIE: b1489d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CLoadingScreen::GetClockTime(bool bRealTime)

{
  RwUInt32 RVar1;
  float fVar2;
  
                    /* Unresolved local var: float time@[???] */
  RVar1 = RsTimer();
  fVar2 = (float)RVar1 / 1000.0;
  if (!bRealTime) {
    fVar2 = (float)RVar1 / 1000.0 - m_PauseTime;
  }
  return fVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6201d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328390, 8)` | Direct function call |
| 1 | `0x6201d0` | **INDIRECT** | `(ram, 0xd20f00, 4)` | `(ram, 0xd20f00, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6201e4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x6201e4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 4 | `0x6201f0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 5 | `0x6201f8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (ram, 0xd20f00, 4)` | Floating-point subtraction |
| 6 | `0x6201fc` | **CBRANCH** | `` | `(ram, 0x620200, 1), (unique, 0x10000012, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6201fc` | **BOOL_NEGATE** | `(unique, 0x10000012, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 8 | `0x6201fc` | **COPY** | `(unique, 0x10000013, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 9 | `0x6201fc` | **COPY** | `(unique, 0x10000017, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 10 | `0x620200` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000013, 4), (unique, 0x10000017, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x620204` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 12 | `0x620204` | **COPY** | `(ram, 0xd20f00, 4)` | `(ram, 0xd20f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 18 | 29 | 11 |
| fVar2 | (unique, 0x10000013, 4) | ? | — | 106 | 135 | 29 |
| fVar2 | (unique, 0x10000017, 4) | ? | — | 106 | 136 | 30 |
| fVar2 | (register, 0x5000, 4) | ? | — | 81 | 106 | 25 |
| bRealTime | (register, 0x4000, 1) | ? | — | 132 | 132 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bRealTime | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar2 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x620200 | RETURN@0x620204 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 9

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6201c0 | — |
| block_1 | BlockNode | B1 | 0x6201fc | — |
| block_2 | BlockNode | B2 | 0x620200 | — |
| stmt_0 | StmtNode | call | 0x6201d0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x328390, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6201d0 | 1 |
| expr_3 | ExprNode | (ram, 0xd20f00, 4) (ram, 0xd20f00, 4), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6201e4 | 2 |
| expr_5 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6201e4 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6201f0 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x447a0000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6201f8 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (ram, 0xd20f00, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x6201fc | 6 |
| expr_13 | ExprNode | None (ram, 0x620200, 1), (unique, 0x10000012, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6201fc | 7 |
| expr_15 | ExprNode | (unique, 0x10000012, 1) (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6201fc | 8 |
| expr_17 | ExprNode | (unique, 0x10000013, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6201fc | 9 |
| expr_19 | ExprNode | (unique, 0x10000017, 4) (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x620200 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (unique, 0x10000013, 4), (unique, 0x10000017, 4) | — | — |
| stmt_22 | StmtNode | return | 0x620204 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x620204 | 12 |
| expr_25 | ExprNode | (ram, 0xd20f00, 4) (ram, 0xd20f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6201d0 | (register, 0x4000, 4) = (ram, 0x328390, 8)() | (register, 0x4000, 4) | (ram, 0x328390, 8) | inferred |
| 1 | 0x6201d0 | (ram, 0xd20f00, 4) = indirect((ram, 0xd20f00, 4), (const, 0x12, 4)) | (ram, 0xd20f00, 4) | (ram, 0xd20f00, 4), (const, 0x12, 4) | inferred |
| 2 | 0x6201e4 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x6201e4 | (register, 0x5040, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5040, 4) | (unique, 0x2b9700, 8) | inferred |
| 4 | 0x6201f0 | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x447a0000, 4) | inferred |
| 5 | 0x6201f8 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (ram, 0xd20f00, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (ram, 0xd20f00, 4) | inferred |
| 6 | 0x6201fc | if ((unique, 0x10000012, 1)) goto (ram, 0x620200, 1) |  | (ram, 0x620200, 1), (unique, 0x10000012, 1) | inferred |
| 7 | 0x6201fc | (unique, 0x10000012, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000012, 1) | (register, 0x4000, 1) | inferred |
| 8 | 0x6201fc | (unique, 0x10000013, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000013, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x6201fc | (unique, 0x10000017, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000017, 4) | (register, 0x5020, 4) | inferred |
| 10 | 0x620200 | (register, 0x5000, 4) = phi((unique, 0x10000013, 4), (unique, 0x10000017, 4)) | (register, 0x5000, 4) | (unique, 0x10000013, 4), (unique, 0x10000017, 4) | inferred |
| 11 | 0x620204 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 12 | 0x620204 | (ram, 0xd20f00, 4) = copy((ram, 0xd20f00, 4)) | (ram, 0xd20f00, 4) | (ram, 0xd20f00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6201c0\n0x6201fc"]
    BB1["Block 1\n0x6201fc\n0x6201fc"]
    BB2["Block 2\n0x620200\n0x620204"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6201c0 | 0x6201fc | 0 | 2 |
| 1 | 0x6201fc | 0x6201fc | 1 | 1 |
| 2 | 0x620200 | 0x620204 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6201c0\n0x620207"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6201c0 | 0x620207 | 18 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bRealTime | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328390, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetClockTime["GetClockTime"]
    RsTimer_callee["RsTimer"]
    GetClockTime -->|"call"| RsTimer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RsTimer` | `—` | `0x328390` | `0x6201d0` | No | Yes | RsTimer |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a200` | — | — | INDIRECTION | No | Yes |
| `0x8d6ed8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CLoadingScreen::GetClockTime | CLoadingScreen | WRITE | Yes | Yes |

## Class Context: `CLoadingScreen`

```mermaid
classDiagram
    class CLoadingScreen {
        undefined ?
        Pause()
        Continue()
        DisplayPCScreen()
        RenderSplash()
        SetLoadingBarMsg()
    }
    note "No inheritance relations found"
```

