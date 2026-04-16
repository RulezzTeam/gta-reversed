# Function: `Render`

> **Qualified Name:** `BreakManager_c::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63b028` |
| **Signature** | `void Render(BreakManager_c * this, bool8 renderAlphas)` |
| **Return Type** | `void` |
| **Namespace** | `BreakManager_c` |
| **Class** | `BreakManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x63b028` .. `0x63b0af` |

## Function Metadata

**Comment:**

BreakObject.cpp:1475
DWARF DIE: b91a1f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(BreakManager_c * this, bool8 renderAlphas)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63b028
 * Qualified namespace: BreakManager_c
 * Class / struct (namespace): BreakManager_c
 * Signature: void Render(BreakManager_c * this, bool8 renderAlphas)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: Render @ 0x63adc0 | BreakObject_c
 * TYPE: BreakManager_c * | BreakManager_c
 * TYPE: BreakObject_c * | BreakObject_c
 * TYPE: long | long
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* BreakObject.cpp:1475
   DWARF DIE: b91a1f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(BreakManager_c * this, bool8 renderAlphas) */

void __thiscall BreakManager_c::Render(BreakManager_c *this,bool8 renderAlphas)

{
  BreakObject_c *this_00;
  long lVar1;
  
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
  lVar1 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    this_00 = (BreakObject_c *)(&this->m_breakObjects[0].m_smashed + lVar1);
    if (this_00->m_active != '\0') {
      BreakObject_c::Render(this_00,renderAlphas);
    }
    lVar1 = lVar1 + 0x28;
  } while (lVar1 != 0xa00);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63b048` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 1 | `0x63b054` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 2 | `0x63b060` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 3 | `0x63b06c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8)` | Direct function call |
| 4 | `0x63b078` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 5 | `0x63b07c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x63b080` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x63b080` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x63b080` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x63b080` | **PTRADD** | `(unique, 0x10000067, 8)` | `(unique, 0x10000057, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x63b080` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000067, 8)` | Type cast without changing bit representation |
| 11 | `0x63b084` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x63b084` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x63b088` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x63b088` | **CBRANCH** | `` | `(ram, 0x63b094, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x63b090` | **CALL** | `` | `(ram, 0x63adc0, 8), (unique, 0x24100, 8), (register, 0x4008, 1)` | Direct function call |
| 16 | `0x63b094` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Integer addition |
| 17 | `0x63b098` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xa00, 8)` | Integer inequality comparison (!=) |
| 18 | `0x63b09c` | **CBRANCH** | `` | `(ram, 0x63b080, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x63b0ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 303 | 303 | 0 |
| this_00 | (unique, 0x24100, 8) | ? | — | 65 | 308 | 243 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 69 | 251 | 182 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 69 | 307 | 238 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 50 | 251 | 201 |
| renderAlphas | (register, 0x4008, 1) | ? | — | 65 | 65 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | BreakManager_c * | 1 |
| renderAlphas | typedef bool8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a8, 8) | 0x63b080 | PTRADD@0x63b080, INT_ADD@0x63b094 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63b028 | — |
| block_1 | BlockNode | B1 | 0x63b080 | — |
| block_2 | BlockNode | B2 | 0x63b08c | — |
| block_3 | BlockNode | B3 | 0x63b094 | — |
| block_4 | BlockNode | B4 | 0x63b0a0 | — |
| stmt_0 | StmtNode | call | 0x63b048 | 0 |
| expr_1 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_2 | StmtNode | call | 0x63b054 | 1 |
| expr_3 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_4 | StmtNode | call | 0x63b060 | 2 |
| expr_5 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_6 | StmtNode | call | 0x63b06c | 3 |
| expr_7 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | call | 0x63b078 | 4 |
| expr_9 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63b07c | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x63b080 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x63b080 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63b080 | 8 |
| expr_17 | ExprNode | (unique, 0x10000057, 8) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63b080 | 9 |
| expr_19 | ExprNode | (unique, 0x10000067, 8) (unique, 0x10000057, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_20 | StmtNode | assignment | 0x63b080 | 10 |
| expr_21 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000067, 8) | — | — |
| stmt_22 | StmtNode | load | 0x63b084 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x63b084 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x63b088 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x63b088 | 14 |
| expr_29 | ExprNode | None (ram, 0x63b094, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | call | 0x63b090 | 15 |
| expr_31 | ExprNode | None (ram, 0x63adc0, 8), (unique, 0x24100, 8), (register, 0x4008, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x63b094 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x63b098 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xa00, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x63b09c | 18 |
| expr_37 | ExprNode | None (ram, 0x63b080, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | return | 0x63b0ac | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63b048 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 1 | 0x63b054 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 2 | 0x63b060 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 3 | 0x63b06c | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8) | inferred |
| 4 | 0x63b078 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 5 | 0x63b07c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x63b080 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x63b080 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x63b080 | (unique, 0x10000057, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 9 | 0x63b080 | (unique, 0x10000067, 8) = ptradd((unique, 0x10000057, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0x10000067, 8) | (unique, 0x10000057, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 10 | 0x63b080 | (unique, 0x24100, 8) = cast((unique, 0x10000067, 8)) | (unique, 0x24100, 8) | (unique, 0x10000067, 8) | inferred |
| 11 | 0x63b084 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x63b084 | (unique, 0xbc00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 13 | 0x63b088 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 14 | 0x63b088 | if ((unique, 0x31500, 1)) goto (ram, 0x63b094, 1) |  | (ram, 0x63b094, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x63b090 | (ram, 0x63adc0, 8)((unique, 0x24100, 8), (register, 0x4008, 1)) |  | (ram, 0x63adc0, 8), (unique, 0x24100, 8), (register, 0x4008, 1) | inferred |
| 16 | 0x63b094 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | exact |
| 17 | 0x63b098 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xa00, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xa00, 8) | inferred |
| 18 | 0x63b09c | if ((register, 0x108, 1)) goto (ram, 0x63b080, 1) |  | (ram, 0x63b080, 1), (register, 0x108, 1) | inferred |
| 19 | 0x63b0ac | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x63b028\n0x63b07c"]
    BB1["Block 1\n0x63b080\n0x63b088"]
    BB2["Block 2\n0x63b08c\n0x63b090"]
    BB3["Block 3\n0x63b094\n0x63b09c"]
    BB4["Block 4\n0x63b0a0\n0x63b0ac"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63b028 | 0x63b07c | 0 | 1 |
| 1 | 0x63b080 | 0x63b088 | 2 | 2 |
| 2 | 0x63b08c | 0x63b090 | 1 | 1 |
| 3 | 0x63b094 | 0x63b09c | 2 | 2 |
| 4 | 0x63b0a0 | 0x63b0ac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x63b028\n0x63b07f"]
    BB1["Block 1\n0x63b080\n0x63b08b"]
    BB2["Block 2\n0x63b08c\n0x63b093"]
    BB3["Block 3\n0x63b094\n0x63b09f"]
    BB4["Block 4\n0x63b0a0\n0x63b0af"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63b028 | 0x63b07f | 22 |
| 1 | 0x63b080 | 0x63b08b | 3 |
| 2 | 0x63b08c | 0x63b093 | 2 |
| 3 | 0x63b094 | 0x63b09f | 3 |
| 4 | 0x63b0a0 | 0x63b0af | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | BreakManager_c * |
| parameter | renderAlphas | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x63adc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_caller["Render"]
    Render_caller --> Render
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    Render_callee["Render"]
    Render -->|"call"| Render_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `BreakManager_c` | `0x325ae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x63b048` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x63b054` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x63b060` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x63b06c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x63b078` | No | Yes | RwRenderStateSet |
| `Render` | `BreakObject_c` | `0x63adc0` | `0x63b090` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943e20` | — | — | DATA | No | Yes |
| `0x325aec` | BreakManager_c::Render | BreakManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87ac90` | — | — | INDIRECTION | No | Yes |
| `0x8d9c70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | BreakManager_c::Render | BreakManager_c | WRITE | Yes | Yes |

## Class Context: `BreakManager_c`

```mermaid
classDiagram
    class BreakManager_c {
        BreakObject_c[64] m_breakObjects
        Exit()
        Update()
        ResetAll()
        Render()
        Add()
    }
    note "No inheritance relations found"
```

