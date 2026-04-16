# Function: `RQ_Command_rqCopy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3676a0` |
| **Signature** | `void RQ_Command_rqCopy(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x3676a0` .. `0x3676cf` |

## Function Metadata

**Comment:**

RenderQueue.cpp:442
DWARF DIE: bae34
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3676a0
 * Signature: void RQ_Command_rqCopy(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: void * | void
 * TYPE: char * | char
 * TYPE: uint | uint
 */

/* RenderQueue.cpp:442
   DWARF DIE: bae34
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RQ_Command_rqCopy(char **qData)

{
  uint uVar1;
  void *__src;
  void *__dest;
  char *pcVar2;
  
                    /* Unresolved local var: void * destPtr@[???]
                       Unresolved local var: void * srcPtr@[???]
                       Unresolved local var: uint size@[???]
                       Begin: inline void * RQ_PopFromQueue<void_*>(char * * data)
                       Unresolved local var: void * ret@[???] */
  pcVar2 = *qData;
                    /* Begin: inline void * RQ_PopFromQueue<void_*>(char * * data)
                       Unresolved local var: void * ret@[???] */
  __dest = *(void **)pcVar2;
  *qData = pcVar2 + 8;
  __src = *(void **)(pcVar2 + 8);
  *qData = pcVar2 + 0x10;
  uVar1 = *(uint *)(pcVar2 + 0x10);
  *qData = pcVar2 + 0x14;
  memcpy(__dest,__src,(ulong)uVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3676a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x3676a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x3676ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x3676b0` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x3676b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 5 | `0x3676b0` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 6 | `0x3676b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 7 | `0x3676b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x3676b8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 9 | `0x3676b8` | **CAST** | `(unique, 0x10000011, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 10 | `0x3676bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 11 | `0x3676c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x3676c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000019, 8)` | Load value from memory address |
| 13 | `0x3676c0` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x3676c0` | **CAST** | `(unique, 0x10000019, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 15 | `0x3676c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4050, 8)` | Store value to memory address |
| 16 | `0x3676cc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4040, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 17 | `0x3676cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __dest | (register, 0x4040, 8) | ? | — | 19 | 32 | 13 |
| pcVar2 | (register, 0x4048, 8) | ? | — | 1 | 47 | 46 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 27 | 28 | 1 |
| __src | (register, 0x4008, 8) | ? | — | 23 | 32 | 9 |
| qData | (register, 0x4000, 8) | ? | — | 1 | 30 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 17

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3676a0 | — |
| stmt_0 | StmtNode | load | 0x3676a0 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3676a8 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3676ac | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3676b0 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3676b0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3676b0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 8) (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | store | 0x3676b4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3676b8 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3676b8 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3676b8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000011, 8) (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | store | 0x3676bc | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3676c0 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3676c0 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000019, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3676c0 | 13 |
| expr_27 | ExprNode | (register, 0x4010, 8) (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3676c0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000019, 8) (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | store | 0x3676c4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4050, 8) | — | — |
| stmt_32 | StmtNode | call | 0x3676cc | 16 |
| expr_33 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4040, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_34 | StmtNode | return | 0x3676cc | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3676a0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x3676a8 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 2 | 0x3676ac | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 3 | 0x3676b0 | (register, 0x4050, 8) = ptradd((register, 0x4048, 8), (const, 0x14, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 4 | 0x3676b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 5 | 0x3676b0 | (unique, 0x10000009, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000009, 8) | (register, 0x4048, 8) | inferred |
| 6 | 0x3676b4 | *((register, 0x4000, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | exact |
| 7 | 0x3676b8 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 8 | 0x3676b8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 9 | 0x3676b8 | (unique, 0x10000011, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000011, 8) | (unique, 0xc200, 8) | inferred |
| 10 | 0x3676bc | *((register, 0x4000, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | exact |
| 11 | 0x3676c0 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 12 | 0x3676c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000019, 8) | exact |
| 13 | 0x3676c0 | (register, 0x4010, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4010, 8) | (unique, 0x48f00, 4) | inferred |
| 14 | 0x3676c0 | (unique, 0x10000019, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000019, 8) | (unique, 0xc000, 8) | inferred |
| 15 | 0x3676c4 | *((register, 0x4000, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4050, 8) | exact |
| 16 | 0x3676cc | (ram, 0x31bd80, 8)((register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4040, 8), (register, 0x4008, 8), (... | inferred |
| 17 | 0x3676cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3676a0\n0x3676cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3676a0 | 0x3676cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3676a0\n0x3676cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3676a0 | 0x3676cf | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qData | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqCopy["RQ_Command_rqCopy"]
    memcpy_callee["memcpy"]
    RQ_Command_rqCopy -->|"call"| memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3676cc` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94aca8` | — | — | DATA | No | Yes |
| `0x8685b8` | — | — | INDIRECTION | No | Yes |
| `0x88e180` | — | — | DATA | No | Yes |
