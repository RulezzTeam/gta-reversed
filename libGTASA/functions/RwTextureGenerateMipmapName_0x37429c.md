# Function: `RwTextureGenerateMipmapName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37429c` |
| **Signature** | `RwBool RwTextureGenerateMipmapName(RwChar * name, RwChar * maskName, RwUInt8 mipLevel, RwInt32 format)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x37429c` .. `0x3742c7` |

## Function Metadata

**Comment:**

batextur.cpp:2480
DWARF DIE: f26ce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37429c
 * Signature: RwBool RwTextureGenerateMipmapName(RwChar * name, RwChar * maskName, RwUInt8 mipLevel, RwInt32 format)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4020, 8) | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: undefined * | undefined
 * TYPE: RwChar * | RwChar
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 */

/* batextur.cpp:2480
   DWARF DIE: f26ce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool RwTextureGenerateMipmapName(RwChar *name,RwChar *maskName,RwUInt8 mipLevel,RwInt32 format)

{
  RwBool RVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)((long)RwEngineInstance + (long)_ZL13textureModule_0 + 0x58);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x003742bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    RVar1 = (*UNRECOVERED_JUMPTABLE)(name,maskName,mipLevel,format);
    return RVar1;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3742a8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3742b4` | **INT_ADD** | `(unique, 0x1000001a, 8)` | `(unique, 0x10000012, 8), (unique, 0x1000000a, 8)` | Integer addition |
| 2 | `0x3742b4` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3742b4` | **INT_ADD** | `(unique, 0x1000000a, 8)` | `(register, 0x4048, 8), (const, 0x58, 8)` | Integer addition |
| 4 | `0x3742b4` | **CAST** | `(unique, 0x10000012, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 5 | `0x3742b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 6 | `0x3742b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x3742b8` | **CBRANCH** | `` | `(ram, 0x3742c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3742bc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 9 | `0x3742bc` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x3742bc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 11 | `0x3742bc` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3742bc` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 13 | `0x3742bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3742bc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 15 | `0x3742c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 16 | `0x3742c4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x3742c4` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 18 | `0x3742c4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 21 | 37 | 16 |
| format | (register, 0x4018, 4) | ? | — | 21 | 21 | 0 |
| UNRECOVERED_JUMPTABLE | (register, 0x4020, 8) | ? | — | 17 | 21 | 4 |
| name | (register, 0x4000, 8) | ? | — | 21 | 21 | 0 |
| maskName | (register, 0x4008, 8) | ? | — | 21 | 21 | 0 |
| mipLevel | (register, 0x4010, 1) | ? | — | 21 | 21 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| format | typedef RwInt32 sdword | 1 |
| name | RwChar * | 1 |
| maskName | RwChar * | 1 |
| mipLevel | typedef RwUInt8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 9

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37429c | — |
| block_1 | BlockNode | B1 | 0x3742c0 | — |
| block_2 | BlockNode | B2 | 0x3742bc | — |
| stmt_0 | StmtNode | assignment | 0x3742a8 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a760, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3742b4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x10000012, 8), (unique, 0x1000000a, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3742b4 | 2 |
| expr_5 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3742b4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4048, 8), (const, 0x58, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3742b4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 8) (ram, 0x99a358, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3742b4 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3742b8 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3742b8 | 7 |
| expr_15 | ExprNode | None (ram, 0x3742c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x3742bc | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4020, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_18 | StmtNode | return | 0x3742bc | 9 |
| expr_19 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3742bc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3742bc | 11 |
| expr_23 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x15, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3742bc | 12 |
| expr_25 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3742bc | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x15, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3742bc | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_30 | StmtNode | return | 0x3742c4 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3742c4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3742c4 | 17 |
| expr_35 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3742c4 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3742a8 | (register, 0x4048, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4048, 8) | (ram, 0x99a760, 4) | inferred |
| 1 | 0x3742b4 | (unique, 0x1000001a, 8) = (unique, 0x10000012, 8) + (unique, 0x1000000a, 8) | (unique, 0x1000001a, 8) | (unique, 0x10000012, 8), (unique, 0x1000000a, 8) | exact |
| 2 | 0x3742b4 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3742b4 | (unique, 0x1000000a, 8) = (register, 0x4048, 8) + (const, 0x58, 8) | (unique, 0x1000000a, 8) | (register, 0x4048, 8), (const, 0x58, 8) | exact |
| 4 | 0x3742b4 | (unique, 0x10000012, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000012, 8) | (ram, 0x99a358, 8) | inferred |
| 5 | 0x3742b4 | (unique, 0xc200, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001a, 8) | inferred |
| 6 | 0x3742b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3742b8 | if ((unique, 0x31600, 1)) goto (ram, 0x3742c0, 1) |  | (ram, 0x3742c0, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3742bc | (register, 0x4000, 4) = (register, 0x4020, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1), (register, 0x4018, 4)) | (register, 0x4000, 4) | (register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 9 | 0x3742bc | return (register, 0x4000, 4) |  | (const, 0x1, 4), (register, 0x4000, 4) | inferred |
| 10 | 0x3742bc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 11 | 0x3742bc | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x15, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x15, 4) | inferred |
| 12 | 0x3742bc | (ram, 0x99a760, 4) = copy((ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4) | inferred |
| 13 | 0x3742bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15, 4) | inferred |
| 14 | 0x3742bc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 15 | 0x3742c4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x3742c4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x3742c4 | (ram, 0x99a760, 4) = copy((ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4) | inferred |
| 18 | 0x3742c4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x37429c\n0x3742b8"]
    BB1["Block 1\n0x3742c0\n0x3742c4"]
    BB2["Block 2\n0x3742bc\n0x3742bc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37429c | 0x3742b8 | 0 | 2 |
| 1 | 0x3742c0 | 0x3742c4 | 1 | 0 |
| 2 | 0x3742bc | 0x3742bc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x37429c\n0x3742bb"]
    BB1["Block 1\n0x3742bc\n0x3742bf"]
    BB2["Block 2\n0x3742c0\n0x3742c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37429c | 0x3742bb | 8 |
| 1 | 0x3742bc | 0x3742bf | 1 |
| 2 | 0x3742c0 | 0x3742c7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | format | typedef RwInt32 sdword |
| parameter | name | RwChar * |
| parameter | maskName | RwChar * |
| parameter | mipLevel | typedef RwUInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4020, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTextureGenerateMipmapName["RwTextureGenerateMipmapName"]
    None_callee[""]
    RwTextureGenerateMipmapName --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4020, 8)` | `—` | `(register, 0x4020, 8)` | `0x3742bc` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868e00` | — | — | INDIRECTION | No | Yes |
| `0x890220` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | RwTextureGenerateMipmapName | — | DATA | Yes | Yes |
