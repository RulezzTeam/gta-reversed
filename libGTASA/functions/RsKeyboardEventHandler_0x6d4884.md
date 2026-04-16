# Function: `RsKeyboardEventHandler`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d4884` |
| **Signature** | `RsEventStatus RsKeyboardEventHandler(RsEvent event, void * param)` |
| **Return Type** | `RsEventStatus` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x6d4884` .. `0x6d48a3` |

## Function Metadata

**Comment:**

skeleton.cpp:432
DWARF DIE: e671da
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d4884
 * Signature: RsEventStatus RsKeyboardEventHandler(RsEvent event, void * param)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (ram, 0xd9b348, 8) | (global)
 * TYPE: RsEventStatus | RsEventStatus
 * TYPE: void * | void
 * TYPE: RsEvent | RsEvent
 */

/* skeleton.cpp:432
   DWARF DIE: e671da
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RsEventStatus RsKeyboardEventHandler(RsEvent event,void *param)

{
  RsEventStatus RVar1;
  
  if (RsGlobal.keyboard.used != 0) {
                    /* WARNING: Could not recover jumptable at 0x006d4898. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    RVar1 = (*RsGlobal.keyboard.inputEventHandler)(event,param);
    return RVar1;
  }
  return rsEVENTNOTPROCESSED;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d4890` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd9b344, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x6d4890` | **CBRANCH** | `` | `(ram, 0x6d489c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6d4898` | **CALLIND** | `(register, 0x4000, 4)` | `(ram, 0xd9b348, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 3 | `0x6d4898` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 4)` | Return from current function |
| 4 | `0x6d4898` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 5 | `0x6d4898` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6d4898` | **COPY** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4)` | Direct copy/assignment of a value |
| 7 | `0x6d4898` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6d4898` | **COPY** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8)` | Direct copy/assignment of a value |
| 9 | `0x6d48a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x6d48a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 11 | `0x6d48a0` | **COPY** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4)` | Direct copy/assignment of a value |
| 12 | `0x6d48a0` | **COPY** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |
| param | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| event | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| param | void * | 1 |
| event | RsEvent | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | RsEventStatus | (register, 0x4000, 4) |
| event | RsEvent | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d4884 | — |
| block_1 | BlockNode | B1 | 0x6d489c | — |
| block_2 | BlockNode | B2 | 0x6d4894 | — |
| stmt_0 | StmtNode | assignment | 0x6d4890 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xd9b344, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6d4890 | 1 |
| expr_3 | ExprNode | None (ram, 0x6d489c, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | call | 0x6d4898 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0xd9b348, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_6 | StmtNode | return | 0x6d4898 | 3 |
| expr_7 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d4898 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d4898 | 5 |
| expr_11 | ExprNode | (ram, 0xd9b344, 4) (ram, 0xd9b344, 4), (const, 0xb, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d4898 | 6 |
| expr_13 | ExprNode | (ram, 0xd9b344, 4) (ram, 0xd9b344, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d4898 | 7 |
| expr_15 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (const, 0xb, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d4898 | 8 |
| expr_17 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8) | — | — |
| stmt_18 | StmtNode | return | 0x6d48a0 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d48a0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d48a0 | 11 |
| expr_23 | ExprNode | (ram, 0xd9b344, 4) (ram, 0xd9b344, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d48a0 | 12 |
| expr_25 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d4890 | (unique, 0x31500, 1) = int_notequal((ram, 0xd9b344, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xd9b344, 4), (const, 0x0, 4) | inferred |
| 1 | 0x6d4890 | if ((unique, 0x31500, 1)) goto (ram, 0x6d489c, 1) |  | (ram, 0x6d489c, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x6d4898 | (register, 0x4000, 4) = (ram, 0xd9b348, 8)((register, 0x4000, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0xd9b348, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 3 | 0x6d4898 | return (register, 0x4000, 4) |  | (const, 0x1, 4), (register, 0x4000, 4) | inferred |
| 4 | 0x6d4898 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 5 | 0x6d4898 | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0xb, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0xb, 4) | inferred |
| 6 | 0x6d4898 | (ram, 0xd9b344, 4) = copy((ram, 0xd9b344, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4) | inferred |
| 7 | 0x6d4898 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0xb, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0xb, 4) | inferred |
| 8 | 0x6d4898 | (ram, 0xd9b348, 8) = copy((ram, 0xd9b348, 8)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8) | inferred |
| 9 | 0x6d48a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x6d48a0 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 11 | 0x6d48a0 | (ram, 0xd9b344, 4) = copy((ram, 0xd9b344, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4) | inferred |
| 12 | 0x6d48a0 | (ram, 0xd9b348, 8) = copy((ram, 0xd9b348, 8)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4884\n0x6d4890"]
    BB1["Block 1\n0x6d489c\n0x6d48a0"]
    BB2["Block 2\n0x6d4894\n0x6d4898"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d4884 | 0x6d4890 | 0 | 2 |
| 1 | 0x6d489c | 0x6d48a0 | 1 | 0 |
| 2 | 0x6d4894 | 0x6d4898 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4884\n0x6d4893"]
    BB1["Block 1\n0x6d4894\n0x6d489b"]
    BB2["Block 2\n0x6d489c\n0x6d48a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d4884 | 0x6d4893 | 4 |
| 1 | 0x6d4894 | 0x6d489b | 2 |
| 2 | 0x6d489c | 0x6d48a3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param | void * |
| parameter | event | RsEvent |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xd9b348, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RsKeyboardEventHandler["RsKeyboardEventHandler"]
    None_callee[""]
    RsKeyboardEventHandler --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0xd9b348, 8)` | `—` | `(ram, 0xd9b348, 8)` | `0x6d4898` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e840` | — | — | INDIRECTION | No | Yes |
| `0x8e99a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | RsKeyboardEventHandler | — | DATA | Yes | Yes |
