# Function: `StartFading`

> **Qualified Name:** `CLoadingScreen::StartFading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x620e68` |
| **Signature** | `void StartFading(void)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadingScreen` |
| **Class** | `CLoadingScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x620e68` .. `0x620ec3` |

## Function Metadata

**Comment:**

loadingscreen.cpp:1039
DWARF DIE: b14e1c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x620e68
 * Qualified namespace: CLoadingScreen
 * Class / struct (namespace): CLoadingScreen
 * Signature: void StartFading(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RsTimer @ 0x328390 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* loadingscreen.cpp:1039
   DWARF DIE: b14e1c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CLoadingScreen::StartFading(void)

{
  RwUInt32 RVar1;
  
  m_bFading = true;
  m_FadeAlpha = '\0';
                    /* Begin: inline float GetClockTime(bool bRealTime)
                       Unresolved local var: float time@[???] */
  RVar1 = RsTimer();
  m_StartFadeTime = (float)RVar1 / 1000.0 - m_PauseTime;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x620e84` | **COPY** | `(ram, 0xd20ef0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1 | `0x620e88` | **COPY** | `(ram, 0xd20ef4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x620e8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328390, 8)` | Direct function call |
| 3 | `0x620e8c` | **INDIRECT** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x620e8c` | **INDIRECT** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x620e8c` | **INDIRECT** | `(ram, 0xd20ef8, 4)` | `(ram, 0xd20ef8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x620e8c` | **INDIRECT** | `(ram, 0xd20f00, 4)` | `(ram, 0xd20f00, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x620eac` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x620eac` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 9 | `0x620eb0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 10 | `0x620eb4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xd20f00, 4)` | Floating-point subtraction |
| 11 | `0x620eb8` | **COPY** | `(ram, 0xd20ef8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 12 | `0x620ec0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x620ec0` | **COPY** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1)` | Direct copy/assignment of a value |
| 14 | `0x620ec0` | **COPY** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1)` | Direct copy/assignment of a value |
| 15 | `0x620ec0` | **COPY** | `(ram, 0xd20ef8, 4)` | `(ram, 0xd20ef8, 4)` | Direct copy/assignment of a value |
| 16 | `0x620ec0` | **COPY** | `(ram, 0xd20f00, 4)` | `(ram, 0xd20f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 22 | 42 | 20 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x620e68 | — |
| stmt_0 | StmtNode | assignment | 0x620e84 | 0 |
| expr_1 | ExprNode | (ram, 0xd20ef0, 1) (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x620e88 | 1 |
| expr_3 | ExprNode | (ram, 0xd20ef4, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | call | 0x620e8c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x328390, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x620e8c | 3 |
| expr_7 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (const, 0x16, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x620e8c | 4 |
| expr_9 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1), (const, 0x16, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x620e8c | 5 |
| expr_11 | ExprNode | (ram, 0xd20ef8, 4) (ram, 0xd20ef8, 4), (const, 0x16, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x620e8c | 6 |
| expr_13 | ExprNode | (ram, 0xd20f00, 4) (ram, 0xd20f00, 4), (const, 0x16, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x620eac | 7 |
| expr_15 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x620eac | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x620eb0 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x447a0000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x620eb4 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xd20f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x620eb8 | 11 |
| expr_23 | ExprNode | (ram, 0xd20ef8, 4) (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | return | 0x620ec0 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x620ec0 | 13 |
| expr_27 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x620ec0 | 14 |
| expr_29 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x620ec0 | 15 |
| expr_31 | ExprNode | (ram, 0xd20ef8, 4) (ram, 0xd20ef8, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x620ec0 | 16 |
| expr_33 | ExprNode | (ram, 0xd20f00, 4) (ram, 0xd20f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x620e84 | (ram, 0xd20ef0, 1) = copy((const, 0x1, 1)) | (ram, 0xd20ef0, 1) | (const, 0x1, 1) | inferred |
| 1 | 0x620e88 | (ram, 0xd20ef4, 1) = copy((const, 0x0, 1)) | (ram, 0xd20ef4, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x620e8c | (register, 0x4000, 4) = (ram, 0x328390, 8)() | (register, 0x4000, 4) | (ram, 0x328390, 8) | inferred |
| 3 | 0x620e8c | (ram, 0xd20ef0, 1) = indirect((ram, 0xd20ef0, 1), (const, 0x16, 4)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (const, 0x16, 4) | inferred |
| 4 | 0x620e8c | (ram, 0xd20ef4, 1) = indirect((ram, 0xd20ef4, 1), (const, 0x16, 4)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1), (const, 0x16, 4) | inferred |
| 5 | 0x620e8c | (ram, 0xd20ef8, 4) = indirect((ram, 0xd20ef8, 4), (const, 0x16, 4)) | (ram, 0xd20ef8, 4) | (ram, 0xd20ef8, 4), (const, 0x16, 4) | inferred |
| 6 | 0x620e8c | (ram, 0xd20f00, 4) = indirect((ram, 0xd20f00, 4), (const, 0x16, 4)) | (ram, 0xd20f00, 4) | (ram, 0xd20f00, 4), (const, 0x16, 4) | inferred |
| 7 | 0x620eac | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 8 | 0x620eac | (register, 0x5040, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5040, 4) | (unique, 0x2b9700, 8) | inferred |
| 9 | 0x620eb0 | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x447a0000, 4) | inferred |
| 10 | 0x620eb4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xd20f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xd20f00, 4) | inferred |
| 11 | 0x620eb8 | (ram, 0xd20ef8, 4) = copy((register, 0x5000, 4)) | (ram, 0xd20ef8, 4) | (register, 0x5000, 4) | inferred |
| 12 | 0x620ec0 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x620ec0 | (ram, 0xd20ef0, 1) = copy((ram, 0xd20ef0, 1)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1) | inferred |
| 14 | 0x620ec0 | (ram, 0xd20ef4, 1) = copy((ram, 0xd20ef4, 1)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1) | inferred |
| 15 | 0x620ec0 | (ram, 0xd20ef8, 4) = copy((ram, 0xd20ef8, 4)) | (ram, 0xd20ef8, 4) | (ram, 0xd20ef8, 4) | inferred |
| 16 | 0x620ec0 | (ram, 0xd20f00, 4) = copy((ram, 0xd20f00, 4)) | (ram, 0xd20f00, 4) | (ram, 0xd20f00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x620e68\n0x620ec0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x620e68 | 0x620ec0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x620e68\n0x620ec3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x620e68 | 0x620ec3 | 23 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328390, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartFading["StartFading"]
    RsTimer_callee["RsTimer"]
    StartFading -->|"call"| RsTimer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RsTimer` | `—` | `0x328390` | `0x620e8c` | No | Yes | RsTimer |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a280` | — | — | INDIRECTION | No | Yes |
| `0x8d70d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CLoadingScreen::StartFading | CLoadingScreen | WRITE | Yes | Yes |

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

