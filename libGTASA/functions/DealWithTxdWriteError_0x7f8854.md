# Function: `DealWithTxdWriteError`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f8854` |
| **Signature** | `void DealWithTxdWriteError(uint32 num, uint32 total, char * pError)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x7f8854` .. `0x7f88db` |

## Function Metadata

**Comment:**

TxdLoad.cpp:481
DWARF DIE: 12e1b54
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f8854
 * Signature: void DealWithTxdWriteError(uint32 num, uint32 total, char * pError)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadingScreen @ 0x3289c0 | (global)
 * CALLEE: ConvertingTexturesScreen @ 0x7f85b8 | (global)
 * CALLEE: UpdatePads @ 0x3207a0 | CPad
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: GetEscapeJustDown @ 0x31a100 | CPad
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: char * | char
 */

/* TxdLoad.cpp:481
   DWARF DIE: 12e1b54
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void DealWithTxdWriteError(uint32 num,uint32 total,char *pError)

{
  bool bVar1;
  CPad *this;
  
  if (RsGlobal.quit == 0) {
    do {
      ConvertingTexturesScreen(num,total,pError);
      CPad::UpdatePads();
      this = CPad::GetPad(0);
      bVar1 = CPad::GetEscapeJustDown(this);
      if (RsGlobal.quit != 0) break;
    } while (!bVar1);
  }
  RsGlobal.quit = 0;
  LoadingScreen((char *)0x0,(char *)0x0,(char *)0x0);
  RsGlobal.quit = 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f887c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd9b334, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x7f887c` | **CBRANCH** | `` | `(ram, 0x7f88ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7f888c` | **COPY** | `(ram, 0xd9b334, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x7f8890` | **CALL** | `` | `(ram, 0x3289c0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)` | Direct function call |
| 4 | `0x7f8890` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7f88a0` | **COPY** | `(ram, 0xd9b334, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 6 | `0x7f88a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x7f88a8` | **COPY** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4)` | Direct copy/assignment of a value |
| 8 | `0x7f88ac` | **MULTIEQUAL** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (ram, 0xd9b334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7f88b8` | **CALL** | `` | `(ram, 0x7f85b8, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 10 | `0x7f88b8` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7f88bc` | **CALL** | `` | `(ram, 0x3207a0, 8)` | Direct function call |
| 12 | `0x7f88bc` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7f88c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 14 | `0x7f88c4` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7f88c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a100, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x7f88c8` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7f88d0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd9b334, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x7f88d0` | **CBRANCH** | `` | `(ram, 0x7f8880, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7f88d4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 20 | `0x7f88d4` | **CBRANCH** | `` | `(ram, 0x7f88ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 80 | 88 | 8 |
| this | (register, 0x4000, 8) | ? | — | 78 | 80 | 2 |
| num | (register, 0x4000, 4) | ? | — | 72 | 72 | 0 |
| pError | (register, 0x4010, 8) | ? | — | 72 | 72 | 0 |
| total | (register, 0x4008, 4) | ? | — | 72 | 72 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| num | typedef uint32 dword | 1 |
| pError | char * | 1 |
| total | typedef uint32 dword | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 7

## Decompiler AST

Nodes: 47 | Edges: 46

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f8854 | — |
| block_1 | BlockNode | B1 | 0x7f88ac | — |
| block_2 | BlockNode | B2 | 0x7f88d4 | — |
| block_3 | BlockNode | B3 | 0x7f8880 | — |
| stmt_0 | StmtNode | assignment | 0x7f887c | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xd9b334, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7f887c | 1 |
| expr_3 | ExprNode | None (ram, 0x7f88ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f888c | 2 |
| expr_5 | ExprNode | (ram, 0xd9b334, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x7f8890 | 3 |
| expr_7 | ExprNode | None (ram, 0x3289c0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f8890 | 4 |
| expr_9 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x2b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f88a0 | 5 |
| expr_11 | ExprNode | (ram, 0xd9b334, 4) (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | return | 0x7f88a8 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f88a8 | 7 |
| expr_15 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f88ac | 8 |
| expr_17 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (ram, 0xd9b334, 4) | — | — |
| stmt_18 | StmtNode | call | 0x7f88b8 | 9 |
| expr_19 | ExprNode | None (ram, 0x7f85b8, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_20 | StmtNode | assignment | 0x7f88b8 | 10 |
| expr_21 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x48, 4) | — | — |
| stmt_22 | StmtNode | call | 0x7f88bc | 11 |
| expr_23 | ExprNode | None (ram, 0x3207a0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f88bc | 12 |
| expr_25 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x4a, 4) | — | — |
| stmt_26 | StmtNode | call | 0x7f88c4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f88c4 | 14 |
| expr_29 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x4e, 4) | — | — |
| stmt_30 | StmtNode | call | 0x7f88c8 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x31a100, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f88c8 | 16 |
| expr_33 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x50, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f88d0 | 17 |
| expr_35 | ExprNode | (unique, 0x31300, 1) (ram, 0xd9b334, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x7f88d0 | 18 |
| expr_37 | ExprNode | None (ram, 0x7f8880, 1), (unique, 0x31300, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f88d4 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x7f88d4 | 20 |
| expr_41 | ExprNode | None (ram, 0x7f88ac, 1), (unique, 0x30c00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f887c | (unique, 0x31500, 1) = int_equal((ram, 0xd9b334, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xd9b334, 4), (const, 0x0, 4) | inferred |
| 1 | 0x7f887c | if ((unique, 0x31500, 1)) goto (ram, 0x7f88ac, 1) |  | (ram, 0x7f88ac, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x7f888c | (ram, 0xd9b334, 4) = copy((const, 0x0, 4)) | (ram, 0xd9b334, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x7f8890 | (ram, 0x3289c0, 8)((const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7f8890 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x2b, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x2b, 4) | inferred |
| 5 | 0x7f88a0 | (ram, 0xd9b334, 4) = copy((const, 0x1, 4)) | (ram, 0xd9b334, 4) | (const, 0x1, 4) | inferred |
| 6 | 0x7f88a8 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x7f88a8 | (ram, 0xd9b334, 4) = copy((ram, 0xd9b334, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4) | inferred |
| 8 | 0x7f88ac | (ram, 0xd9b334, 4) = phi((ram, 0xd9b334, 4), (ram, 0xd9b334, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (ram, 0xd9b334, 4) | inferred |
| 9 | 0x7f88b8 | (ram, 0x7f85b8, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x7f85b8, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 10 | 0x7f88b8 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x48, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x48, 4) | inferred |
| 11 | 0x7f88bc | (ram, 0x3207a0, 8)() |  | (ram, 0x3207a0, 8) | inferred |
| 12 | 0x7f88bc | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x4a, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x4a, 4) | inferred |
| 13 | 0x7f88c4 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 14 | 0x7f88c4 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x4e, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x4e, 4) | inferred |
| 15 | 0x7f88c8 | (register, 0x4000, 1) = (ram, 0x31a100, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31a100, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x7f88c8 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x50, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x50, 4) | inferred |
| 17 | 0x7f88d0 | (unique, 0x31300, 1) = int_notequal((ram, 0xd9b334, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xd9b334, 4), (const, 0x0, 4) | inferred |
| 18 | 0x7f88d0 | if ((unique, 0x31300, 1)) goto (ram, 0x7f8880, 1) |  | (ram, 0x7f8880, 1), (unique, 0x31300, 1) | inferred |
| 19 | 0x7f88d4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 20 | 0x7f88d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7f88ac, 1) |  | (ram, 0x7f88ac, 1), (unique, 0x30c00, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8854\n0x7f887c"]
    BB1["Block 1\n0x7f88ac\n0x7f88d0"]
    BB2["Block 2\n0x7f88d4\n0x7f88d4"]
    BB3["Block 3\n0x7f8880\n0x7f88a8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f8854 | 0x7f887c | 0 | 2 |
| 1 | 0x7f88ac | 0x7f88d0 | 2 | 2 |
| 2 | 0x7f88d4 | 0x7f88d4 | 1 | 2 |
| 3 | 0x7f8880 | 0x7f88a8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8854\n0x7f887f"]
    BB1["Block 1\n0x7f8880\n0x7f88ab"]
    BB2["Block 2\n0x7f88ac\n0x7f88d3"]
    BB3["Block 3\n0x7f88d4\n0x7f88d7"]
    BB4["Block 4\n0x7f88d8\n0x7f88db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f8854 | 0x7f887f | 11 |
| 1 | 0x7f8880 | 0x7f88ab | 11 |
| 2 | 0x7f88ac | 0x7f88d3 | 10 |
| 3 | 0x7f88d4 | 0x7f88d7 | 1 |
| 4 | 0x7f88d8 | 0x7f88db | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | num | typedef uint32 dword |
| parameter | pError | char * |
| parameter | total | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3289c0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x7f85b8, 8) |
| call_arg | callee: (ram, 0x3207a0, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31a100, 8) |

## Call Graph

```mermaid
flowchart LR
    DealWithTxdWriteError["DealWithTxdWriteError"]
    LoadingScreen_callee["LoadingScreen"]
    DealWithTxdWriteError -->|"call"| LoadingScreen_callee
    ConvertingTexturesScreen_callee["ConvertingTexturesScreen"]
    DealWithTxdWriteError -->|"call"| ConvertingTexturesScreen_callee
    UpdatePads_callee["UpdatePads"]
    DealWithTxdWriteError -->|"call"| UpdatePads_callee
    GetPad_callee["GetPad"]
    DealWithTxdWriteError -->|"call"| GetPad_callee
    GetEscapeJustDown_callee["GetEscapeJustDown"]
    DealWithTxdWriteError -->|"call"| GetEscapeJustDown_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadingScreen` | `—` | `0x3289c0` | `0x7f8890` | No | Yes | LoadingScreen |
| `ConvertingTexturesScreen` | `—` | `0x7f85b8` | `0x7f88b8` | No | No |  |
| `UpdatePads` | `CPad` | `0x3207a0` | `0x7f88bc` | No | Yes | UpdatePads |
| `GetPad` | `CPad` | `0x32fa20` | `0x7f88c4` | No | Yes | GetPad |
| `GetEscapeJustDown` | `CPad` | `0x31a100` | `0x7f88c8` | No | Yes | GetEscapeJustDown |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8875c0` | — | — | INDIRECTION | No | Yes |
| `0x90ebf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | DealWithTxdWriteError | — | WRITE | Yes | Yes |
