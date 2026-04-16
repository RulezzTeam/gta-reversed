# Function: `emu_DropAltRenderTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34fcfc` |
| **Signature** | `void emu_DropAltRenderTarget(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x34fcfc` .. `0x34fd47` |

## Function Metadata

**Comment:**

EmuRenderTarget.cpp:363
DWARF DIE: 51d4e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34fcfc
 * Signature: void emu_DropAltRenderTarget(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Select @ 0x324f70 | RQRenderTarget
 * CALLEE: Clear @ 0x328190 | RQRenderTarget
 * TYPE: float[4] | float[4
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* EmuRenderTarget.cpp:363
   DWARF DIE: 51d4e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_DropAltRenderTarget(void)

{
  float local_20 [4];
  
                    /* Unresolved local var: float[4] color@[DW_OP_breg31(sp): 0] */
  flushedSinceSwap = true;
  RQRenderTarget::Select((RQRenderTarget *)0x0,true);
  local_20[0] = 0.0;
  local_20[1] = 0.0;
  local_20[2] = 0.0;
  local_20[3] = 0.0;
  RQRenderTarget::Clear(2,local_20,1.0,0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34fcfc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x34fd1c` | **COPY** | `(ram, 0x991050, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2 | `0x34fd20` | **CALL** | `` | `(ram, 0x324f70, 8), (const, 0x0, 8), (const, 0x1, 1)` | Direct function call |
| 3 | `0x34fd20` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x34fd34` | **PIECE** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4)` | Concatenate two values into a larger one |
| 5 | `0x34fd34` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x34fd34` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x34fd34` | **PIECE** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)` | Concatenate two values into a larger one |
| 8 | `0x34fd34` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x34fd34` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x34fd38` | **CALL** | `` | `(ram, 0x328190, 8), (const, 0x2, 4), (register, 0x8, 8), (const, 0x3f...` | Direct function call |
| 11 | `0x34fd38` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x34fd38` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x34fd38` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x34fd44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x34fd44` | **COPY** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 104 | 115 | 11 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 104 | 104 | 0 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34fcfc | — |
| stmt_0 | StmtNode | assignment | 0x34fcfc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x34fd1c | 1 |
| expr_3 | ExprNode | (ram, 0x991050, 1) (const, 0x1, 1) | — | — |
| stmt_4 | StmtNode | call | 0x34fd20 | 2 |
| expr_5 | ExprNode | None (ram, 0x324f70, 8), (const, 0x0, 8), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x34fd20 | 3 |
| expr_7 | ExprNode | (ram, 0x991050, 1) (ram, 0x991050, 1), (const, 0x18, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x34fd34 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe4, 4), (stack, 0xffff... | — | — |
| stmt_10 | StmtNode | assignment | 0x34fd34 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffe0, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34fd34 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffe4, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x34fd34 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffec, 4), (stack, 0xffff... | — | — |
| stmt_16 | StmtNode | assignment | 0x34fd34 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x34fd34 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffec, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | call | 0x34fd38 | 10 |
| expr_21 | ExprNode | None (ram, 0x328190, 8), (const, 0x2, 4), (register, 0x8, 8), (const, 0x3f800... | — | — |
| stmt_22 | StmtNode | assignment | 0x34fd38 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x34fd38 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x34fd38 | 13 |
| expr_27 | ExprNode | (ram, 0x991050, 1) (ram, 0x991050, 1), (const, 0x2b, 4) | — | — |
| stmt_28 | StmtNode | return | 0x34fd44 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x34fd44 | 15 |
| expr_31 | ExprNode | (ram, 0x991050, 1) (ram, 0x991050, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34fcfc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 1 | 0x34fd1c | (ram, 0x991050, 1) = copy((const, 0x1, 1)) | (ram, 0x991050, 1) | (const, 0x1, 1) | inferred |
| 2 | 0x34fd20 | (ram, 0x324f70, 8)((const, 0x0, 8), (const, 0x1, 1)) |  | (ram, 0x324f70, 8), (const, 0x0, 8), (const, 0x1, 1) | inferred |
| 3 | 0x34fd20 | (ram, 0x991050, 1) = indirect((ram, 0x991050, 1), (const, 0x18, 4)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (const, 0x18, 4) | inferred |
| 4 | 0x34fd34 | (stack, 0xffffffffffffffe0, 8) = piece((stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4) | inferred |
| 5 | 0x34fd34 | (stack, 0xffffffffffffffe0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe0, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x34fd34 | (stack, 0xffffffffffffffe4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe4, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x34fd34 | (stack, 0xffffffffffffffe8, 8) = piece((stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4) | inferred |
| 8 | 0x34fd34 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x34fd34 | (stack, 0xffffffffffffffec, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffec, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x34fd38 | (ram, 0x328190, 8)((const, 0x2, 4), (register, 0x8, 8), (const, 0x3f800000, 4), (const, 0x0, 4)) |  | (ram, 0x328190, 8), (const, 0x2, 4), (register, 0x8, 8), (const, 0x... | inferred |
| 11 | 0x34fd38 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x2b, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x2b, 4) | inferred |
| 12 | 0x34fd38 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x2b, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x2b, 4) | inferred |
| 13 | 0x34fd38 | (ram, 0x991050, 1) = indirect((ram, 0x991050, 1), (const, 0x2b, 4)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (const, 0x2b, 4) | inferred |
| 14 | 0x34fd44 | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x34fd44 | (ram, 0x991050, 1) = copy((ram, 0x991050, 1)) | (ram, 0x991050, 1) | (ram, 0x991050, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34fcfc\n0x34fd44"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34fcfc | 0x34fd44 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34fcfc\n0x34fd47"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34fcfc | 0x34fd47 | 19 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324f70, 8) |
| call_arg | callee: (ram, 0x328190, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_DropAltRenderTarget["emu_DropAltRenderTarget"]
    emu_DropAltRenderTarget_caller["emu_DropAltRenderTarget"]
    emu_DropAltRenderTarget_caller --> emu_DropAltRenderTarget
    Select_callee["Select"]
    emu_DropAltRenderTarget -->|"call"| Select_callee
    Clear_callee["Clear"]
    emu_DropAltRenderTarget -->|"call"| Clear_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_DropAltRenderTarget` | `—` | `0x327170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Select` | `RQRenderTarget` | `0x324f70` | `0x34fd20` | No | Yes | Select |
| `Clear` | `RQRenderTarget` | `0x328190` | `0x34fd38` | No | Yes | Clear |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944968` | — | — | DATA | No | Yes |
| `0x32717c` | emu_DropAltRenderTarget | — | COMPUTED_CALL | Yes | Yes |
| `0x867730` | — | — | INDIRECTION | No | Yes |
| `0x88a948` | — | — | DATA | No | Yes |
