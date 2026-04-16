# Function: `~CHIDKeyboard`

> **Qualified Name:** `CHIDKeyboard::~CHIDKeyboard`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4515cc` |
| **Signature** | `void ~CHIDKeyboard(CHIDKeyboard * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDKeyboard` |
| **Class** | `CHIDKeyboard` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x4515cc` .. `0x451617` |

## Function Metadata

**Comment:**

HIDKeyboard.h:102
DWARF DIE: 2b839b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CHIDKeyboard(CHIDKeyboard * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4515cc
 * Qualified namespace: CHIDKeyboard
 * Class / struct (namespace): CHIDKeyboard
 * Signature: void ~CHIDKeyboard(CHIDKeyboard * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: KeyboardButtonMapping * | KeyboardButtonMapping
 * TYPE: CHIDKeyboard * | CHIDKeyboard
 */

/* HIDKeyboard.h:102
   DWARF DIE: 2b839b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CHIDKeyboard(CHIDKeyboard * this) */

void __thiscall CHIDKeyboard::~CHIDKeyboard(CHIDKeyboard *this)

{
  KeyboardButtonMapping *__ptr;
  
  (this->super_CHID)._vptr_CHID = (_func_int **)&PTR_InternalImplements_00925880;
  CSprite2d::~CSprite2d(&this->m_Sprite);
                    /* Begin: inline void ~OSArray(OSArray<KeyboardButtonMapping> * this)
                       Begin: inline void Dealloc(OSArray<KeyboardButtonMapping> * this) */
  __ptr = (this->m_Mappings).dataPtr;
  (this->m_Mappings).numEntries = 0;
  if (__ptr != (KeyboardButtonMapping *)0x0) {
    free(__ptr);
    (this->m_Mappings).dataPtr = (KeyboardButtonMapping *)0x0;
  }
  (this->m_Mappings).numAlloced = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4515e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4515ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8), (unique, 0x1000008b, 8)` | Store value to memory address |
| 2 | `0x4515ec` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x925880, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4515ec` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4515ec` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4515ec` | **CAST** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 6 | `0x4515f0` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 7 | `0x4515f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x4515f4` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4515f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4515f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x4515f8` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4515f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4515fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x4515fc` | **CBRANCH** | `` | `(ram, 0x451608, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x451600` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x451604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x451604` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x451604` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x451608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000063, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x451608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x451608` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x451614` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __ptr | (register, 0x4000, 8) | ? | — | 39 | 46 | 7 |
| this | (register, 0x4000, 8) | ? | — | 103 | 111 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHIDKeyboard * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 9

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4515cc | — |
| block_1 | BlockNode | B1 | 0x451600 | — |
| block_2 | BlockNode | B2 | 0x451608 | — |
| stmt_0 | StmtNode | assignment | 0x4515e4 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | store | 0x4515ec | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006b, 8), (unique, 0x1000008b, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4515ec | 2 |
| expr_5 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x925880, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4515ec | 3 |
| expr_7 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4515ec | 4 |
| expr_9 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4515ec | 5 |
| expr_11 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000013, 8) | — | — |
| stmt_12 | StmtNode | call | 0x4515f0 | 6 |
| expr_13 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4515f4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4515f4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4515f4 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002b, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x4515f8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4515f8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4515f8 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003b, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4515fc | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x4515fc | 14 |
| expr_29 | ExprNode | None (ram, 0x451608, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x451600 | 15 |
| expr_31 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | store | 0x451604 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x451604 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x451604 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004b, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | store | 0x451608 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000063, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x451608 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x451608 | 21 |
| expr_43 | ExprNode | (unique, 0x10000063, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | return | 0x451614 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4515e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 1 | 0x4515ec | *((unique, 0x1000006b, 8)) = (unique, 0x1000008b, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006b, 8), (unique, 0x1000008b, 8) | exact |
| 2 | 0x4515ec | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x925880, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x925880, 8) | inferred |
| 3 | 0x4515ec | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4515ec | (unique, 0x1000006b, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4515ec | (unique, 0x1000008b, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x1000008b, 8) | (unique, 0x10000013, 8) | inferred |
| 6 | 0x4515f0 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x4515f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x4515f4 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x4515f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002b, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4515f8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 11 | 0x4515f8 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 12 | 0x4515f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003b, 8), (const, 0x4, 8) | inferred |
| 13 | 0x4515fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4515fc | if ((unique, 0x31600, 1)) goto (ram, 0x451608, 1) |  | (ram, 0x451608, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x451600 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x451604 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 17 | 0x451604 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 18 | 0x451604 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004b, 8), (const, 0x8, 8) | inferred |
| 19 | 0x451608 | *((unique, 0x10000063, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000063, 8), (const, 0x0, 4) | exact |
| 20 | 0x451608 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 21 | 0x451608 | (unique, 0x10000063, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x451614 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4515cc\n0x4515fc"]
    BB1["Block 1\n0x451600\n0x451604"]
    BB2["Block 2\n0x451608\n0x451614"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4515cc | 0x4515fc | 0 | 2 |
| 1 | 0x451600 | 0x451604 | 1 | 1 |
| 2 | 0x451608 | 0x451614 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4515cc\n0x4515ff"]
    BB1["Block 1\n0x451600\n0x451607"]
    BB2["Block 2\n0x451608\n0x451617"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4515cc | 0x4515ff | 13 |
| 1 | 0x451600 | 0x451607 | 2 |
| 2 | 0x451608 | 0x451617 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDKeyboard * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000006b, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000063, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CHIDKeyboard["~CHIDKeyboard"]
    _CSprite2d_callee["~CSprite2d"]
    _CHIDKeyboard -->|"call"| _CSprite2d_callee
    free_callee["free"]
    _CHIDKeyboard -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x4515f0` | No | Yes | ~CSprite2d |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x451600` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e648` | — | — | INDIRECTION | No | Yes |
| `0x8a6b70` | — | — | DATA | No | Yes |
| `0x925918` | — | — | DATA | No | Yes |
| `0x925a10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CHIDKeyboard::~CHIDKeyboard | CHIDKeyboard | WRITE | Yes | Yes |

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
