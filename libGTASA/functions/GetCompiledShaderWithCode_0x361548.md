# Function: `GetCompiledShaderWithCode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x361548` |
| **Signature** | `RQCompiledShader * GetCompiledShaderWithCode(char * code, TDBArray<RQCompiledShader> * fromArray)` |
| **Return Type** | `RQCompiledShader *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x361548` .. `0x36159b` |

## Function Metadata

**Comment:**

RQES2Shader.cpp:25
DWARF DIE: aaeac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x361548
 * Signature: RQCompiledShader * GetCompiledShaderWithCode(char * code, TDBArray<RQCompiledShader> * fromArray)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HashString @ 0x31d100 | (global)
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: TDBArray<RQCompiledShader> * | TDBArray<RQCompiledShader>
 */

/* RQES2Shader.cpp:25
   DWARF DIE: aaeac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RQCompiledShader * GetCompiledShaderWithCode(char *code,TDBArray<RQCompiledShader> *fromArray)

{
  uint uVar1;
  uint uVar2;
  
                    /* Unresolved local var: uint hash@[???] */
  uVar1 = HashString(code);
                    /* Begin: lexical_block_0
                       Unresolved local var: uint i@[???] */
  if (fromArray->numEntries != 0) {
    uVar2 = 0;
    do {
      if (fromArray->dataPtr[uVar2].codeHash == uVar1) {
        return fromArray->dataPtr + uVar2;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < fromArray->numEntries);
  }
  return (RQCompiledShader *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x361558` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d100, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x36155c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x36155c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x361560` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x361560` | **CBRANCH** | `` | `(ram, 0x361588, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x361564` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x361564` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x361568` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x36156c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x36156c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x36156c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x361570` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000026, 8)` | Load value from memory address |
| 12 | `0x361570` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x361574` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 14 | `0x361578` | **CBRANCH** | `` | `(ram, 0x36158c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x36157c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 16 | `0x361580` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 17 | `0x361584` | **CBRANCH** | `` | `(ram, 0x36156c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x361590` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x361590` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 20 | `0x361598` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 21 | `0x361598` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 54 | 194 | 140 |
| uVar2 | (register, 0x4058, 4) | ? | — | 28 | 194 | 166 |
| uVar2 | (register, 0x4058, 4) | ? | — | 193 | 194 | 1 |
| uVar1 | (register, 0x4000, 4) | ? | — | 18 | 45 | 27 |
| code | (register, 0x4000, 8) | ? | — | 18 | 18 | 0 |
| fromArray | (register, 0x4008, 8) | ? | — | 205 | 206 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| code | char * | 1 |
| fromArray | TDBArray<RQCompiledShader> * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| code | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4058, 4) | 0x36156c | INT_ZEXT@0x36156c, INT_ADD@0x36157c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x361548 | — |
| block_1 | BlockNode | B1 | 0x361564 | — |
| block_2 | BlockNode | B2 | 0x36156c | — |
| block_3 | BlockNode | B3 | 0x36158c | — |
| block_4 | BlockNode | B4 | 0x36157c | — |
| block_5 | BlockNode | B5 | 0x361588 | — |
| stmt_0 | StmtNode | call | 0x361558 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x31d100, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | load | 0x36155c | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36155c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x361560 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x361560 | 4 |
| expr_9 | ExprNode | None (ram, 0x361588, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x361564 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x361564 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x361568 | 7 |
| expr_15 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x36156c | 8 |
| expr_17 | ExprNode | (unique, 0xab00, 8) (register, 0x4058, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x36156c | 9 |
| expr_19 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x22f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x36156c | 10 |
| expr_21 | ExprNode | (unique, 0x22800, 8) (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x361570 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000026, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x361570 | 12 |
| expr_25 | ExprNode | (unique, 0x10000026, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x361574 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x361578 | 14 |
| expr_29 | ExprNode | None (ram, 0x36158c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x36157c | 15 |
| expr_31 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x361580 | 16 |
| expr_33 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x361584 | 17 |
| expr_35 | ExprNode | None (ram, 0x36156c, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x361590 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x361590 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (unique, 0x22800, 8) | — | — |
| stmt_40 | StmtNode | return | 0x361598 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | return | 0x361598 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x361558 | (register, 0x4000, 4) = (ram, 0x31d100, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31d100, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x36155c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x36155c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 3 | 0x361560 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x361560 | if ((unique, 0x31500, 1)) goto (ram, 0x361588, 1) |  | (ram, 0x361588, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x361564 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x361564 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 7 | 0x361568 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x36156c | (unique, 0xab00, 8) = int_zext((register, 0x4058, 4)) | (unique, 0xab00, 8) | (register, 0x4058, 4) | inferred |
| 9 | 0x36156c | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 10 | 0x36156c | (unique, 0x22800, 8) = ptradd((register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 11 | 0x361570 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000026, 8) | exact |
| 12 | 0x361570 | (unique, 0x10000026, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 13 | 0x361574 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 14 | 0x361578 | if ((register, 0x108, 1)) goto (ram, 0x36158c, 1) |  | (ram, 0x36158c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x36157c | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 16 | 0x361580 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 17 | 0x361584 | if ((register, 0x105, 1)) goto (ram, 0x36156c, 1) |  | (ram, 0x36156c, 1), (register, 0x105, 1) | inferred |
| 18 | 0x361590 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x361590 | (register, 0x4000, 8) = copy((unique, 0x22800, 8)) | (register, 0x4000, 8) | (unique, 0x22800, 8) | inferred |
| 20 | 0x361598 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x361598 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x361548\n0x361560"]
    BB1["Block 1\n0x361564\n0x361568"]
    BB2["Block 2\n0x36156c\n0x361578"]
    BB3["Block 3\n0x36158c\n0x361598"]
    BB4["Block 4\n0x36157c\n0x361584"]
    BB5["Block 5\n0x361588\n0x361598"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x361548 | 0x361560 | 0 | 2 |
| 1 | 0x361564 | 0x361568 | 1 | 1 |
| 2 | 0x36156c | 0x361578 | 2 | 2 |
| 3 | 0x36158c | 0x361598 | 1 | 0 |
| 4 | 0x36157c | 0x361584 | 1 | 2 |
| 5 | 0x361588 | 0x361598 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x361548\n0x361563"]
    BB1["Block 1\n0x361564\n0x36156b"]
    BB2["Block 2\n0x36156c\n0x36157b"]
    BB3["Block 3\n0x36157c\n0x361587"]
    BB4["Block 4\n0x361588\n0x36158b"]
    BB5["Block 5\n0x36158c\n0x36159b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x361548 | 0x361563 | 7 |
| 1 | 0x361564 | 0x36156b | 2 |
| 2 | 0x36156c | 0x36157b | 4 |
| 3 | 0x36157c | 0x361587 | 3 |
| 4 | 0x361588 | 0x36158b | 1 |
| 5 | 0x36158c | 0x36159b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | code | char * |
| parameter | fromArray | TDBArray<RQCompiledShader> * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCompiledShaderWithCode["GetCompiledShaderWithCode"]
    HashString_callee["HashString"]
    GetCompiledShaderWithCode -->|"call"| HashString_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HashString` | `—` | `0x31d100` | `0x361558` | No | Yes | HashString |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868360` | — | — | INDIRECTION | No | Yes |
| `0x88d7d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | GetCompiledShaderWithCode | — | WRITE | Yes | Yes |
