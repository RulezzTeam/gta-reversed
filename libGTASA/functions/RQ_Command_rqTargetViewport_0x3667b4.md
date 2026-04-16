# Function: `RQ_Command_rqTargetViewport`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3667b4` |
| **Signature** | `void RQ_Command_rqTargetViewport(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x3667b4` .. `0x3667ef` |

## Function Metadata

**Comment:**

RQES2Texture.cpp:755
DWARF DIE: b8408
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3667b4
 * Signature: void RQ_Command_rqTargetViewport(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glViewport @ 0x31b930 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 */

/* RQES2Texture.cpp:755
   DWARF DIE: b8408
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RQ_Command_rqTargetViewport(char **qData)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  
                    /* Unresolved local var: int x@[???]
                       Unresolved local var: int y@[???]
                       Unresolved local var: uint width@[???]
                       Unresolved local var: uint height@[???]
                       Begin: inline int RQ_PopFromQueue<int>(char * * data)
                       Unresolved local var: int ret@[???] */
  pcVar5 = *qData;
                    /* Begin: inline int RQ_PopFromQueue<int>(char * * data)
                       Unresolved local var: int ret@[???] */
  uVar4 = *(undefined4 *)pcVar5;
  *qData = pcVar5 + 4;
                    /* Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
  uVar1 = *(undefined4 *)(pcVar5 + 4);
  *qData = pcVar5 + 8;
  uVar2 = *(undefined4 *)(pcVar5 + 8);
  *qData = pcVar5 + 0xc;
                    /* Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
  uVar3 = *(undefined4 *)(pcVar5 + 0xc);
  *qData = pcVar5 + 0x10;
  glViewport(uVar4,uVar1,uVar2,uVar3);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3667b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x3667bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x3667c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x3667c4` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x3667c4` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 5 | `0x3667c4` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 6 | `0x3667c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 7 | `0x3667cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x3667d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x3667d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 10 | `0x3667d0` | **CAST** | `(unique, 0x10000011, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 11 | `0x3667d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 12 | `0x3667d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x3667d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000019, 8)` | Load value from memory address |
| 14 | `0x3667d8` | **CAST** | `(unique, 0x10000019, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 15 | `0x3667dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 16 | `0x3667e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x3667e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000021, 8)` | Load value from memory address |
| 18 | `0x3667e0` | **CAST** | `(unique, 0x10000021, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 19 | `0x3667e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4050, 8)` | Store value to memory address |
| 20 | `0x3667ec` | **CALL** | `` | `(ram, 0x31b930, 8), (unique, 0x49300, 4), (unique, 0x48f00, 4), (uniq...` | Direct function call |
| 21 | `0x3667ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar5 | (register, 0x4048, 8) | ? | — | 1 | 69 | 68 |
| qData | (register, 0x4000, 8) | ? | — | 1 | 44 | 43 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 41 | 46 | 5 |
| uVar4 | (unique, 0x49300, 4) | ? | — | 19 | 46 | 27 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 31 | 46 | 15 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 36 | 46 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 22

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3667b4 | — |
| stmt_0 | StmtNode | load | 0x3667b4 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3667bc | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3667c0 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3667c4 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3667c4 | 4 |
| expr_9 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3667c4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 8) (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | store | 0x3667c8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3667cc | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3667d0 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3667d0 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3667d0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000011, 8) (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | store | 0x3667d4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3667d8 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3667d8 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000019, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3667d8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000019, 8) (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | store | 0x3667dc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3667e0 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3667e0 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3667e0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000021, 8) (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3667e4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4050, 8) | — | — |
| stmt_40 | StmtNode | call | 0x3667ec | 20 |
| expr_41 | ExprNode | None (ram, 0x31b930, 8), (unique, 0x49300, 4), (unique, 0x48f00, 4), (unique,... | — | — |
| stmt_42 | StmtNode | return | 0x3667ec | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3667b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x3667bc | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 2 | 0x3667c0 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 3 | 0x3667c4 | (register, 0x4050, 8) = ptradd((register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 4 | 0x3667c4 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 5 | 0x3667c4 | (unique, 0x10000009, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000009, 8) | (register, 0x4048, 8) | inferred |
| 6 | 0x3667c8 | *((register, 0x4000, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | exact |
| 7 | 0x3667cc | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 8 | 0x3667d0 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 9 | 0x3667d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 10 | 0x3667d0 | (unique, 0x10000011, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000011, 8) | (unique, 0xc000, 8) | inferred |
| 11 | 0x3667d4 | *((register, 0x4000, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | exact |
| 12 | 0x3667d8 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 13 | 0x3667d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000019, 8) | exact |
| 14 | 0x3667d8 | (unique, 0x10000019, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000019, 8) | (unique, 0xc000, 8) | inferred |
| 15 | 0x3667dc | *((register, 0x4000, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | exact |
| 16 | 0x3667e0 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 17 | 0x3667e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000021, 8) | exact |
| 18 | 0x3667e0 | (unique, 0x10000021, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000021, 8) | (unique, 0xc000, 8) | inferred |
| 19 | 0x3667e4 | *((register, 0x4000, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4050, 8) | exact |
| 20 | 0x3667ec | (ram, 0x31b930, 8)((unique, 0x49300, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) |  | (ram, 0x31b930, 8), (unique, 0x49300, 4), (unique, 0x48f00, 4), (un... | inferred |
| 21 | 0x3667ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3667b4\n0x3667ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3667b4 | 0x3667ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3667b4\n0x3667ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3667b4 | 0x3667ef | 15 |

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
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31b930, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqTargetViewport["RQ_Command_rqTargetViewport"]
    glViewport_callee["glViewport"]
    RQ_Command_rqTargetViewport -->|"call"| glViewport_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glViewport` | `<EXTERNAL>` | `0x31b930` | `0x3667ec` | No | Yes | glViewport |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94fae0` | — | — | DATA | No | Yes |
| `0x868558` | — | — | INDIRECTION | No | Yes |
| `0x88e010` | — | — | DATA | No | Yes |
