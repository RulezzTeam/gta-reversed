# Function: `~ButtonContainer`

> **Qualified Name:** `ButtonContainer<100>::~ButtonContainer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x436894` |
| **Signature** | `void ~ButtonContainer(ButtonContainer<100> * this)` |
| **Return Type** | `void` |
| **Namespace** | `ButtonContainer<100>` |
| **Class** | `ButtonContainer<100>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x436894` .. `0x4368c7` |

## Function Metadata

**Comment:**

LIBInput.cpp:41
DWARF DIE: 244729
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~ButtonContainer(ButtonContainer<100> * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x436894
 * Qualified namespace: ButtonContainer<100>
 * Class / struct (namespace): ButtonContainer<100>
 * Signature: void ~ButtonContainer(ButtonContainer<100> * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: ButtonStateChange * | ButtonStateChange
 * TYPE: ButtonContainer<100> * | ButtonContainer<100>
 */

/* LIBInput.cpp:41
   DWARF DIE: 244729
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~ButtonContainer(ButtonContainer<100> * this) */

void __thiscall ButtonContainer<100>::~ButtonContainer(ButtonContainer<100> *this)

{
  ButtonStateChange *__ptr;
  
                    /* Begin: inline void ~OSArray(OSArray<ButtonStateChange> * this)
                       Begin: inline void Dealloc(OSArray<ButtonStateChange> * this) */
  __ptr = (this->pendingChanges).dataPtr;
  (this->pendingChanges).numEntries = 0;
  if (__ptr != (ButtonStateChange *)0x0) {
    free(__ptr);
    (this->pendingChanges).dataPtr = (ButtonStateChange *)0x0;
  }
  (this->pendingChanges).numAlloced = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4368a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4368a4` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x1a8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4368a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000000a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4368a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x4368a8` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x1a8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4368a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000001a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4368ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x4368ac` | **CBRANCH** | `` | `(ram, 0x4368b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4368b0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x4368b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x4368b4` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x1a8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4368b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4368b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000042, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x4368b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4368b8` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4368c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __ptr | (register, 0x4000, 8) | ? | — | 18 | 25 | 7 |
| this | (register, 0x4000, 8) | ? | — | 67 | 73 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ButtonContainer<100> * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x436894 | — |
| block_1 | BlockNode | B1 | 0x4368b0 | — |
| block_2 | BlockNode | B2 | 0x4368b8 | — |
| stmt_0 | StmtNode | load | 0x4368a4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4368a4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x1a8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4368a4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000000a, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x4368a8 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4368a8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x1a8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4368a8 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001a, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4368ac | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x4368ac | 7 |
| expr_15 | ExprNode | None (ram, 0x4368b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x4368b0 | 8 |
| expr_17 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x4368b4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4368b4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x1a8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4368b4 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002a, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | store | 0x4368b8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000042, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4368b8 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1a8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4368b8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000042, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | return | 0x4368c4 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4368a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4368a4 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a8, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x1a8, 8) | inferred |
| 2 | 0x4368a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000000a, 8), (const, 0x8, 8) | inferred |
| 3 | 0x4368a8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 4 | 0x4368a8 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a8, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x1a8, 8) | inferred |
| 5 | 0x4368a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001a, 8), (const, 0x4, 8) | inferred |
| 6 | 0x4368ac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4368ac | if ((unique, 0x31600, 1)) goto (ram, 0x4368b8, 1) |  | (ram, 0x4368b8, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x4368b0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x4368b4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 10 | 0x4368b4 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a8, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x1a8, 8) | inferred |
| 11 | 0x4368b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002a, 8), (const, 0x8, 8) | inferred |
| 12 | 0x4368b8 | *((unique, 0x10000042, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000042, 8), (const, 0x0, 4) | exact |
| 13 | 0x4368b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a8, 8) | inferred |
| 14 | 0x4368b8 | (unique, 0x10000042, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4368c4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x436894\n0x4368ac"]
    BB1["Block 1\n0x4368b0\n0x4368b4"]
    BB2["Block 2\n0x4368b8\n0x4368c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x436894 | 0x4368ac | 0 | 2 |
| 1 | 0x4368b0 | 0x4368b4 | 1 | 1 |
| 2 | 0x4368b8 | 0x4368c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x436894\n0x4368af"]
    BB1["Block 1\n0x4368b0\n0x4368b7"]
    BB2["Block 2\n0x4368b8\n0x4368c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x436894 | 0x4368af | 7 |
| 1 | 0x4368b0 | 0x4368b7 | 2 |
| 2 | 0x4368b8 | 0x4368c7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ButtonContainer<100> * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000042, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _ButtonContainer["~ButtonContainer"]
    free_callee["free"]
    _ButtonContainer -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4368b0` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d740` | — | — | DATA | No | Yes |
| `0x86ddd0` | — | — | INDIRECTION | No | Yes |
| `0x8a2de0` | — | — | DATA | No | Yes |
| `0x3326f4` | _GLOBAL__sub_I_OSWrapperInt.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | ButtonContainer<100>::~ButtonContainer | ButtonContainer<100> | WRITE | Yes | Yes |

## Class Context: `ButtonContainer<100>`

```mermaid
classDiagram
    class ButtonContainer_100_ {
        OSPointerState[100] curState
        int curX
        int curY
        float curForce
        int systemX
        Update()
        ~ButtonContainer()
        Update()
    }
    note "No inheritance relations found"
```

