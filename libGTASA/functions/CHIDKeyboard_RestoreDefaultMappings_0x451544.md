# Function: `RestoreDefaultMappings`

> **Qualified Name:** `CHIDKeyboard::RestoreDefaultMappings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x451544` |
| **Signature** | `void RestoreDefaultMappings(CHIDKeyboard * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDKeyboard` |
| **Class** | `CHIDKeyboard` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x451544` .. `0x45158f` |

## Function Metadata

**Comment:**

HIDKeyboard.cpp:672
DWARF DIE: 2b821e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x451544
 * Qualified namespace: CHIDKeyboard
 * Class / struct (namespace): CHIDKeyboard
 * Signature: void RestoreDefaultMappings(CHIDKeyboard * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: HIDInputType | HIDInputType
 * TYPE: CHIDKeyboard * | CHIDKeyboard
 */

/* HIDKeyboard.cpp:672
   DWARF DIE: 2b821e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall CHIDKeyboard::RestoreDefaultMappings(CHIDKeyboard *this)

{
  HIDInputType HVar1;
  
  if ((CHID::m_pInstance[0] != (CHID *)0x0) &&
     (HVar1 = CHID::GetInputType(), HVar1 == HID_INPUT_TYPE_KEYBOARD)) {
                    /* WARNING: Could not recover jumptable at 0x00451580. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*CHID::m_pInstance[0]->_vptr_CHID[0x16])();
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45155c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be6f0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x45155c` | **CBRANCH** | `` | `(ram, 0x451584, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x451560` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 3 | `0x451560` | **INDIRECT** | `(ram, 0x9be6f0, 8)` | `(ram, 0x9be6f0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x451564` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 5 | `0x451568` | **CBRANCH** | `` | `(ram, 0x451584, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x451574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000018, 8)` | Load value from memory address |
| 7 | `0x451574` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(ram, 0x9be6f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x451578` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x451578` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x451580` | **CALLIND** | `` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x451580` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 12 | `0x451580` | **INDIRECT** | `(ram, 0x9be6f0, 8)` | `(ram, 0x9be6f0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x451580` | **COPY** | `(ram, 0x9be6f0, 8)` | `(ram, 0x9be6f0, 8)` | Direct copy/assignment of a value |
| 14 | `0x451584` | **MULTIEQUAL** | `(ram, 0x9be6f0, 8)` | `(ram, 0x9be6f0, 8), (ram, 0x9be6f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x45158c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x45158c` | **COPY** | `(ram, 0x9be6f0, 8)` | `(ram, 0x9be6f0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| HVar1 | (register, 0x4000, 4) | ? | — | 24 | 30 | 6 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHIDKeyboard * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 39 | Edges: 38

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x451544 | — |
| block_1 | BlockNode | B1 | 0x451560 | — |
| block_2 | BlockNode | B2 | 0x451584 | — |
| block_3 | BlockNode | B3 | 0x45156c | — |
| stmt_0 | StmtNode | assignment | 0x45155c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0x9be6f0, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x45155c | 1 |
| expr_3 | ExprNode | None (ram, 0x451584, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x451560 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x451560 | 3 |
| expr_7 | ExprNode | (ram, 0x9be6f0, 8) (ram, 0x9be6f0, 8), (const, 0x18, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x451564 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x451568 | 5 |
| expr_11 | ExprNode | None (ram, 0x451584, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x451574 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000018, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x451574 | 7 |
| expr_15 | ExprNode | (unique, 0x10000018, 8) (ram, 0x9be6f0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x451578 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x451578 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x451580 | 10 |
| expr_21 | ExprNode | None (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | return | 0x451580 | 11 |
| expr_23 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x451580 | 12 |
| expr_25 | ExprNode | (ram, 0x9be6f0, 8) (ram, 0x9be6f0, 8), (const, 0x35, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x451580 | 13 |
| expr_27 | ExprNode | (ram, 0x9be6f0, 8) (ram, 0x9be6f0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x451584 | 14 |
| expr_29 | ExprNode | (ram, 0x9be6f0, 8) (ram, 0x9be6f0, 8), (ram, 0x9be6f0, 8) | — | — |
| stmt_30 | StmtNode | return | 0x45158c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x45158c | 16 |
| expr_33 | ExprNode | (ram, 0x9be6f0, 8) (ram, 0x9be6f0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45155c | (unique, 0x31600, 1) = int_notequal((ram, 0x9be6f0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be6f0, 8), (const, 0x0, 8) | inferred |
| 1 | 0x45155c | if ((unique, 0x31600, 1)) goto (ram, 0x451584, 1) |  | (ram, 0x451584, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x451560 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 3 | 0x451560 | (ram, 0x9be6f0, 8) = indirect((ram, 0x9be6f0, 8), (const, 0x18, 4)) | (ram, 0x9be6f0, 8) | (ram, 0x9be6f0, 8), (const, 0x18, 4) | inferred |
| 4 | 0x451564 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 5 | 0x451568 | if ((register, 0x108, 1)) goto (ram, 0x451584, 1) |  | (ram, 0x451584, 1), (register, 0x108, 1) | inferred |
| 6 | 0x451574 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000018, 8) | exact |
| 7 | 0x451574 | (unique, 0x10000018, 8) = ptrsub((ram, 0x9be6f0, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (ram, 0x9be6f0, 8), (const, 0x0, 8) | inferred |
| 8 | 0x451578 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x451578 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 10 | 0x451580 | (register, 0x4008, 8)() |  | (register, 0x4008, 8) | inferred |
| 11 | 0x451580 | return  |  | (const, 0x1, 4) | inferred |
| 12 | 0x451580 | (ram, 0x9be6f0, 8) = indirect((ram, 0x9be6f0, 8), (const, 0x35, 4)) | (ram, 0x9be6f0, 8) | (ram, 0x9be6f0, 8), (const, 0x35, 4) | inferred |
| 13 | 0x451580 | (ram, 0x9be6f0, 8) = copy((ram, 0x9be6f0, 8)) | (ram, 0x9be6f0, 8) | (ram, 0x9be6f0, 8) | inferred |
| 14 | 0x451584 | (ram, 0x9be6f0, 8) = phi((ram, 0x9be6f0, 8), (ram, 0x9be6f0, 8)) | (ram, 0x9be6f0, 8) | (ram, 0x9be6f0, 8), (ram, 0x9be6f0, 8) | inferred |
| 15 | 0x45158c | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x45158c | (ram, 0x9be6f0, 8) = copy((ram, 0x9be6f0, 8)) | (ram, 0x9be6f0, 8) | (ram, 0x9be6f0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x451544\n0x45155c"]
    BB1["Block 1\n0x451560\n0x451568"]
    BB2["Block 2\n0x451584\n0x45158c"]
    BB3["Block 3\n0x45156c\n0x451580"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x451544 | 0x45155c | 0 | 2 |
| 1 | 0x451560 | 0x451568 | 1 | 2 |
| 2 | 0x451584 | 0x45158c | 2 | 0 |
| 3 | 0x45156c | 0x451580 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x451544\n0x45155f"]
    BB1["Block 1\n0x451560\n0x45156b"]
    BB2["Block 2\n0x45156c\n0x451583"]
    BB3["Block 3\n0x451584\n0x45158f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x451544 | 0x45155f | 7 |
| 1 | 0x451560 | 0x45156b | 3 |
| 2 | 0x45156c | 0x451583 | 6 |
| 3 | 0x451584 | 0x45158f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDKeyboard * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RestoreDefaultMappings["RestoreDefaultMappings"]
    RestoreDefaultMappings_caller["RestoreDefaultMappings"]
    RestoreDefaultMappings_caller --> RestoreDefaultMappings
    GetInputType_callee["GetInputType"]
    RestoreDefaultMappings -->|"call"| GetInputType_callee
    None_callee[""]
    RestoreDefaultMappings --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RestoreDefaultMappings` | `CHIDKeyboard` | `0x327df0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetInputType` | `CHID` | `0x319b50` | `0x451560` | No | Yes | GetInputType |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x451580` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944fa8` | — | — | DATA | No | Yes |
| `0x327dfc` | CHIDKeyboard::RestoreDefaultMappings | CHIDKeyboard | COMPUTED_CALL | Yes | Yes |
| `0x86e630` | — | — | INDIRECTION | No | Yes |
| `0x8a6b38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CHIDKeyboard::RestoreDefaultMappings | CHIDKeyboard | WRITE | Yes | Yes |

## Class Context: `CHIDKeyboard`

```mermaid
classDiagram
    class CHIDKeyboard {
        CHID super_CHID
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SaveMappingsToDisk()
        LoadMappingsFromDisk()
        ReplaceMapping()
        RestoreDefaultMappings()
        AddMapping()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925870`
