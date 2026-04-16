# Function: `RQ_CheckError`

| Property | Value |
| -------- | ----- |
| **Address** | `0x361134` |
| **Signature** | `void RQ_CheckError(char * functionName, char * file, int line)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x361134` .. `0x361153` |

## Function Metadata

**Comment:**

RQES2Debug.cpp:27
DWARF DIE: a5f3f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x361134
 * Signature: void RQ_CheckError(char * functionName, char * file, int line)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glGetError @ 0x31f080 | <EXTERNAL>
 * CALLEE: OS_DebugBreak @ 0x328eb0 | (global)
 * CALLEE: ? @ (const, 0x54, 4) | (global)
 * CALLEE: ? @ (register, 0x0, 8) | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: undefined * | undefined
 */

/* RQES2Debug.cpp:27
   DWARF DIE: a5f3f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQ_CheckError(char *functionName,char *file,int line)

{
  code *pcVar1;
  int iVar2;
  
                    /* Unresolved local var: GLenum errorCode@[???] */
  iVar2 = glGetError((int)functionName,file,line);
  if (iVar2 == 0) {
    return;
  }
  OS_DebugBreak();
                    /* WARNING: Does not return */
                    /* Begin: lexical_block_0
                       Unresolved local var: char * c@[???] */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x361154);
  (*pcVar1)();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x361134` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x36113c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f080, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 2 | `0x361140` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x361140` | **CBRANCH** | `` | `(ram, 0x36114c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x361148` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x36114c` | **CALL** | `` | `(ram, 0x328eb0, 8)` | Direct function call |
| 6 | `0x361150` | **CALLOTHER** | `(unique, 0x1000001c, 8)` | `(const, 0x54, 4), (const, 0x1, 2), (const, 0x361154, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 7 | `0x361150` | **CALLIND** | `` | `(register, 0x0, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x361150` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 9 | `0x361150` | **CAST** | `(register, 0x0, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| functionName | (register, 0x4000, 8) | ? | — | 35 | 35 | 0 |
| file | (register, 0x4008, 8) | ? | — | 8 | 8 | 0 |
| line | (register, 0x4010, 4) | ? | — | 8 | 8 | 0 |
| pcVar1 | (register, 0x0, 8) | ? | — | 23 | 58 | 35 |
| iVar2 | (register, 0x4000, 4) | ? | — | 8 | 9 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| functionName | char * | 1 |
| file | char * | 1 |
| line | int | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 7

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x361134 | — |
| block_1 | BlockNode | B1 | 0x36114c | — |
| block_2 | BlockNode | B2 | 0x361144 | — |
| stmt_0 | StmtNode | assignment | 0x361134 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | call | 0x36113c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x31f080, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_4 | StmtNode | assignment | 0x361140 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x361140 | 3 |
| expr_7 | ExprNode | None (ram, 0x36114c, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | return | 0x361148 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x36114c | 5 |
| expr_11 | ExprNode | None (ram, 0x328eb0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x361150 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001c, 8) (const, 0x54, 4), (const, 0x1, 2), (const, 0x361154, 8) | — | — |
| stmt_14 | StmtNode | call | 0x361150 | 7 |
| expr_15 | ExprNode | None (register, 0x0, 8) | — | — |
| stmt_16 | StmtNode | return | 0x361150 | 8 |
| expr_17 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x361150 | 9 |
| expr_19 | ExprNode | (register, 0x0, 8) (unique, 0x1000001c, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x361134 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 1 | 0x36113c | (register, 0x4000, 4) = (ram, 0x31f080, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x31f080, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 2 | 0x361140 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x361140 | if ((unique, 0x31300, 1)) goto (ram, 0x36114c, 1) |  | (ram, 0x36114c, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x361148 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x36114c | (ram, 0x328eb0, 8)() |  | (ram, 0x328eb0, 8) | inferred |
| 6 | 0x361150 | (unique, 0x1000001c, 8) = (const, 0x54, 4)((const, 0x1, 2), (const, 0x361154, 8)) | (unique, 0x1000001c, 8) | (const, 0x54, 4), (const, 0x1, 2), (const, 0x361154, 8) | inferred |
| 7 | 0x361150 | (register, 0x0, 8)() |  | (register, 0x0, 8) | inferred |
| 8 | 0x361150 | return  |  | (const, 0x1, 4) | inferred |
| 9 | 0x361150 | (register, 0x0, 8) = cast((unique, 0x1000001c, 8)) | (register, 0x0, 8) | (unique, 0x1000001c, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x361134\n0x361140"]
    BB1["Block 1\n0x36114c\n0x361150"]
    BB2["Block 2\n0x361144\n0x361148"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x361134 | 0x361140 | 0 | 2 |
| 1 | 0x36114c | 0x361150 | 1 | 0 |
| 2 | 0x361144 | 0x361148 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x361134\n0x361143"]
    BB1["Block 1\n0x361144\n0x36114b"]
    BB2["Block 2\n0x36114c\n0x361153"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x361134 | 0x361143 | 4 |
| 1 | 0x361144 | 0x36114b | 2 |
| 2 | 0x36114c | 0x361153 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | functionName | char * |
| parameter | file | char * |
| parameter | line | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f080, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x328eb0, 8) |
| call_arg | callee: (const, 0x54, 4) |
| call_arg | callee: (register, 0x0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_CheckError["RQ_CheckError"]
    glGetError_callee["glGetError"]
    RQ_CheckError -->|"call"| glGetError_callee
    OS_DebugBreak_callee["OS_DebugBreak"]
    RQ_CheckError -->|"call"| OS_DebugBreak_callee
    None_callee[""]
    RQ_CheckError -->|"call"| None_callee
    None_callee[""]
    RQ_CheckError --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glGetError` | `<EXTERNAL>` | `0x31f080` | `0x36113c` | No | Yes | glGetError |
| `OS_DebugBreak` | `—` | `0x328eb0` | `0x36114c` | No | Yes | OS_DebugBreak |
| `(const, 0x54, 4)` | `—` | `(const, 0x54, 4)` | `0x361150` | No | No |  |
| `(register, 0x0, 8)` | `—` | `(register, 0x0, 8)` | `0x361150` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868318` | — | — | INDIRECTION | No | Yes |
| `0x88d6b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | RQ_CheckError | — | WRITE | Yes | Yes |
