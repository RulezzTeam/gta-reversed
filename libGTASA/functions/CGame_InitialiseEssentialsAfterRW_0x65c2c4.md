# Function: `InitialiseEssentialsAfterRW`

> **Qualified Name:** `CGame::InitialiseEssentialsAfterRW`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65c2c4` |
| **Signature** | `bool InitialiseEssentialsAfterRW(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGame` |
| **Class** | `CGame` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x65c2c4` .. `0x65c317` |

## Function Metadata

**Comment:**

Init_overlay.cpp:748
DWARF DIE: c30392
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65c2c4
 * Qualified namespace: CGame
 * Class / struct (namespace): CGame
 * Signature: bool InitialiseEssentialsAfterRW(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Load @ 0x32fce0 | CText
 * CALLEE: Initialise @ 0x32f7d0 | CCarFXRenderer
 * CALLEE: Initialise @ 0x31ec30 | CGrassRenderer
 * CALLEE: Initialise @ 0x324e10 | CCustomBuildingRenderer
 * CALLEE: Initialise @ 0x3292d0 | CTimer
 * CALLEE: LoadTouchControls @ 0x32fad0 | CTouchInterface
 * CALLEE: LoadFromFile @ 0x31c860 | CWidgetListShop
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: bool | bool
 */

/* Init_overlay.cpp:748
   DWARF DIE: c30392
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGame::InitialiseEssentialsAfterRW(void)

{
  bool bVar1;
  RwBool RVar2;
  
  CText::Load(&TheText,'\0');
  RVar2 = CCarFXRenderer::Initialise();
  bVar1 = false;
  if (RVar2 != 0) {
    bVar1 = CGrassRenderer::Initialise();
    if (!bVar1) {
      return false;
    }
    RVar2 = CCustomBuildingRenderer::Initialise();
    bVar1 = false;
    if (RVar2 != 0) {
      CTimer::Initialise();
      CTouchInterface::LoadTouchControls();
      CWidgetListShop::LoadFromFile();
      bVar1 = true;
    }
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65c2d8` | **CALL** | `` | `(ram, 0x32fce0, 8), (unique, 0x10000049, 8), (const, 0x0, 1)` | Direct function call |
| 1 | `0x65c2d8` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x65c2dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f7d0, 8)` | Direct function call |
| 3 | `0x65c2e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x65c2e0` | **CBRANCH** | `` | `(ram, 0x65c304, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x65c2e0` | **COPY** | `(unique, 0x10000041, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x65c2e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec30, 8)` | Direct function call |
| 7 | `0x65c2e8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 8 | `0x65c2e8` | **CBRANCH** | `` | `(ram, 0x65c30c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x65c2ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324e10, 8)` | Direct function call |
| 10 | `0x65c2f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x65c2f0` | **CBRANCH** | `` | `(ram, 0x65c304, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x65c2f0` | **COPY** | `(unique, 0x10000045, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x65c2f4` | **CALL** | `` | `(ram, 0x3292d0, 8)` | Direct function call |
| 14 | `0x65c2f8` | **CALL** | `` | `(ram, 0x32fad0, 8)` | Direct function call |
| 15 | `0x65c2fc` | **CALL** | `` | `(ram, 0x31c860, 8)` | Direct function call |
| 16 | `0x65c300` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 17 | `0x65c304` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x10000041, 1), (unique, 0x10000045, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x65c308` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x65c308` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 20 | `0x65c314` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x65c314` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar2 | (register, 0x4000, 4) | ? | — | 15 | 16 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 26 | 27 | 1 |
| bVar1 | (unique, 0x10000041, 1) | ? | — | 145 | 148 | 3 |
| bVar1 | (unique, 0x10000045, 1) | ? | — | 146 | 148 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 86 | 148 | 62 |
| bVar1 | (register, 0x4000, 1) | ? | — | 147 | 148 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 19 | 22 | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x65c304 | COPY@0x65c308 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65c2c4 | — |
| block_1 | BlockNode | B1 | 0x65c2e4 | — |
| block_2 | BlockNode | B2 | 0x65c30c | — |
| block_3 | BlockNode | B3 | 0x65c2ec | — |
| block_4 | BlockNode | B4 | 0x65c2f4 | — |
| block_5 | BlockNode | B5 | 0x65c304 | — |
| stmt_0 | StmtNode | call | 0x65c2d8 | 0 |
| expr_1 | ExprNode | None (ram, 0x32fce0, 8), (unique, 0x10000049, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x65c2d8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_4 | StmtNode | call | 0x65c2dc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x32f7d0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x65c2e0 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x65c2e0 | 4 |
| expr_9 | ExprNode | None (ram, 0x65c304, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x65c2e0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000041, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | call | 0x65c2e4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x31ec30, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x65c2e8 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x65c2e8 | 8 |
| expr_17 | ExprNode | None (ram, 0x65c30c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | call | 0x65c2ec | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x324e10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x65c2f0 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x65c2f0 | 11 |
| expr_23 | ExprNode | None (ram, 0x65c304, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x65c2f0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000045, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | call | 0x65c2f4 | 13 |
| expr_27 | ExprNode | None (ram, 0x3292d0, 8) | — | — |
| stmt_28 | StmtNode | call | 0x65c2f8 | 14 |
| expr_29 | ExprNode | None (ram, 0x32fad0, 8) | — | — |
| stmt_30 | StmtNode | call | 0x65c2fc | 15 |
| expr_31 | ExprNode | None (ram, 0x31c860, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x65c300 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x65c304 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (unique, 0x10000041, 1), (unique, 0x10000045, 1), (regi... | — | — |
| stmt_36 | StmtNode | return | 0x65c308 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x65c308 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | return | 0x65c314 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x65c314 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65c2d8 | (ram, 0x32fce0, 8)((unique, 0x10000049, 8), (const, 0x0, 1)) |  | (ram, 0x32fce0, 8), (unique, 0x10000049, 8), (const, 0x0, 1) | inferred |
| 1 | 0x65c2d8 | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 2 | 0x65c2dc | (register, 0x4000, 4) = (ram, 0x32f7d0, 8)() | (register, 0x4000, 4) | (ram, 0x32f7d0, 8) | inferred |
| 3 | 0x65c2e0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x65c2e0 | if ((unique, 0x31500, 1)) goto (ram, 0x65c304, 1) |  | (ram, 0x65c304, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x65c2e0 | (unique, 0x10000041, 1) = copy((const, 0x0, 1)) | (unique, 0x10000041, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x65c2e4 | (register, 0x4000, 1) = (ram, 0x31ec30, 8)() | (register, 0x4000, 1) | (ram, 0x31ec30, 8) | inferred |
| 7 | 0x65c2e8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 8 | 0x65c2e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x65c30c, 1) |  | (ram, 0x65c30c, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x65c2ec | (register, 0x4000, 4) = (ram, 0x324e10, 8)() | (register, 0x4000, 4) | (ram, 0x324e10, 8) | inferred |
| 10 | 0x65c2f0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 11 | 0x65c2f0 | if ((unique, 0x31500, 1)) goto (ram, 0x65c304, 1) |  | (ram, 0x65c304, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x65c2f0 | (unique, 0x10000045, 1) = copy((const, 0x0, 1)) | (unique, 0x10000045, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x65c2f4 | (ram, 0x3292d0, 8)() |  | (ram, 0x3292d0, 8) | inferred |
| 14 | 0x65c2f8 | (ram, 0x32fad0, 8)() |  | (ram, 0x32fad0, 8) | inferred |
| 15 | 0x65c2fc | (ram, 0x31c860, 8)() |  | (ram, 0x31c860, 8) | inferred |
| 16 | 0x65c300 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 17 | 0x65c304 | (register, 0x4000, 1) = phi((unique, 0x10000041, 1), (unique, 0x10000045, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x10000041, 1), (unique, 0x10000045, 1), (register, 0x4000... | inferred |
| 18 | 0x65c308 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x65c308 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 20 | 0x65c314 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x65c314 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x65c2c4\n0x65c2e0"]
    BB1["Block 1\n0x65c2e4\n0x65c2e8"]
    BB2["Block 2\n0x65c30c\n0x65c314"]
    BB3["Block 3\n0x65c2ec\n0x65c2f0"]
    BB4["Block 4\n0x65c2f4\n0x65c300"]
    BB5["Block 5\n0x65c304\n0x65c308"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65c2c4 | 0x65c2e0 | 0 | 2 |
| 1 | 0x65c2e4 | 0x65c2e8 | 1 | 2 |
| 2 | 0x65c30c | 0x65c314 | 1 | 0 |
| 3 | 0x65c2ec | 0x65c2f0 | 1 | 2 |
| 4 | 0x65c2f4 | 0x65c300 | 1 | 1 |
| 5 | 0x65c304 | 0x65c308 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x65c2c4\n0x65c2e3"]
    BB1["Block 1\n0x65c2e4\n0x65c2eb"]
    BB2["Block 2\n0x65c2ec\n0x65c2f3"]
    BB3["Block 3\n0x65c2f4\n0x65c303"]
    BB4["Block 4\n0x65c304\n0x65c30b"]
    BB5["Block 5\n0x65c30c\n0x65c317"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65c2c4 | 0x65c2e3 | 8 |
| 1 | 0x65c2e4 | 0x65c2eb | 2 |
| 2 | 0x65c2ec | 0x65c2f3 | 2 |
| 3 | 0x65c2f4 | 0x65c303 | 4 |
| 4 | 0x65c304 | 0x65c30b | 2 |
| 5 | 0x65c30c | 0x65c317 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fce0, 8) |
| call_arg | callee: (ram, 0x32f7d0, 8) |
| call_arg | callee: (ram, 0x31ec30, 8) |
| call_arg | callee: (ram, 0x324e10, 8) |
| call_arg | callee: (ram, 0x3292d0, 8) |
| call_arg | callee: (ram, 0x32fad0, 8) |
| call_arg | callee: (ram, 0x31c860, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    InitialiseEssentialsAfterRW["InitialiseEssentialsAfterRW"]
    InitialiseEssentialsAfterRW_caller["InitialiseEssentialsAfterRW"]
    InitialiseEssentialsAfterRW_caller --> InitialiseEssentialsAfterRW
    Load_callee["Load"]
    InitialiseEssentialsAfterRW -->|"call"| Load_callee
    Initialise_callee["Initialise"]
    InitialiseEssentialsAfterRW -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    InitialiseEssentialsAfterRW -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    InitialiseEssentialsAfterRW -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    InitialiseEssentialsAfterRW -->|"call"| Initialise_callee
    LoadTouchControls_callee["LoadTouchControls"]
    InitialiseEssentialsAfterRW -->|"call"| LoadTouchControls_callee
    LoadFromFile_callee["LoadFromFile"]
    InitialiseEssentialsAfterRW -->|"call"| LoadFromFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseEssentialsAfterRW` | `CGame` | `0x323e70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Load` | `CText` | `0x32fce0` | `0x65c2d8` | No | Yes | Load |
| `Initialise` | `CCarFXRenderer` | `0x32f7d0` | `0x65c2dc` | No | Yes | Initialise |
| `Initialise` | `CGrassRenderer` | `0x31ec30` | `0x65c2e4` | No | Yes | Initialise |
| `Initialise` | `CCustomBuildingRenderer` | `0x324e10` | `0x65c2ec` | No | Yes | Initialise |
| `Initialise` | `CTimer` | `0x3292d0` | `0x65c2f4` | No | Yes | Initialise |
| `LoadTouchControls` | `CTouchInterface` | `0x32fad0` | `0x65c2f8` | No | Yes | LoadTouchControls |
| `LoadFromFile` | `CWidgetListShop` | `0x31c860` | `0x65c2fc` | No | Yes | LoadFromFile |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942fe8` | — | — | DATA | No | Yes |
| `0x323e7c` | CGame::InitialiseEssentialsAfterRW | CGame | COMPUTED_CALL | Yes | Yes |
| `0x87b668` | — | — | INDIRECTION | No | Yes |
| `0x8dc888` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CGame::InitialiseEssentialsAfterRW | CGame | WRITE | Yes | Yes |

## Class Context: `CGame`

```mermaid
classDiagram
    class CGame {
        undefined ?
        Init1()
        Process()
        Initialise()
        FinalShutdown()
        CanSeeWaterFromCurrArea()
    }
    note "No inheritance relations found"
```

