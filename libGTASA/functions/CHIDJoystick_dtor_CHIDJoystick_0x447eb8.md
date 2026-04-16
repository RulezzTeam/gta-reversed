# Function: `~CHIDJoystick`

> **Qualified Name:** `CHIDJoystick::~CHIDJoystick`

| Property | Value |
| -------- | ----- |
| **Address** | `0x447eb8` |
| **Signature** | `void ~CHIDJoystick(CHIDJoystick * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDJoystick` |
| **Class** | `CHIDJoystick` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x447eb8` .. `0x447f03` |

## Function Metadata

**Comment:**

HIDJoystick.h:54
DWARF DIE: 28e495
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CHIDJoystick(CHIDJoystick * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x447eb8
 * Qualified namespace: CHIDJoystick
 * Class / struct (namespace): CHIDJoystick
 * Signature: void ~CHIDJoystick(CHIDJoystick * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: CHIDJoystick * | CHIDJoystick
 * TYPE: JoystickButtonMapping * | JoystickButtonMapping
 */

/* HIDJoystick.h:54
   DWARF DIE: 28e495
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CHIDJoystick(CHIDJoystick * this) */

void __thiscall CHIDJoystick::~CHIDJoystick(CHIDJoystick *this)

{
  JoystickButtonMapping *__ptr;
  
  (this->super_CHID)._vptr_CHID = (_func_int **)&PTR_InternalImplements_009250f8;
  CSprite2d::~CSprite2d(&this->m_Sprite);
                    /* Begin: inline void ~OSArray(OSArray<JoystickButtonMapping> * this)
                       Begin: inline void Dealloc(OSArray<JoystickButtonMapping> * this) */
  __ptr = (this->m_Mappings).dataPtr;
  (this->m_Mappings).numEntries = 0;
  if (__ptr != (JoystickButtonMapping *)0x0) {
    free(__ptr);
    (this->m_Mappings).dataPtr = (JoystickButtonMapping *)0x0;
  }
  (this->m_Mappings).numAlloced = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x447ed0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x447ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8), (unique, 0x1000008b, 8)` | Store value to memory address |
| 2 | `0x447ed8` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x9250f8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x447ed8` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x447ed8` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x447ed8` | **CAST** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 6 | `0x447edc` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 7 | `0x447ee0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x447ee0` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x447ee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x447ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x447ee4` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x447ee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x447ee8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x447ee8` | **CBRANCH** | `` | `(ram, 0x447ef4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x447eec` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x447ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x447ef0` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x447ef0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x447ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000063, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x447ef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x447ef4` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x447f00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 103 | 111 | 8 |
| __ptr | (register, 0x4000, 8) | ? | — | 39 | 46 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHIDJoystick * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 9

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x447eb8 | — |
| block_1 | BlockNode | B1 | 0x447eec | — |
| block_2 | BlockNode | B2 | 0x447ef4 | — |
| stmt_0 | StmtNode | assignment | 0x447ed0 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | store | 0x447ed8 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006b, 8), (unique, 0x1000008b, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x447ed8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x9250f8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x447ed8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x447ed8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x447ed8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000013, 8) | — | — |
| stmt_12 | StmtNode | call | 0x447edc | 6 |
| expr_13 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | load | 0x447ee0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x447ee0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x447ee0 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002b, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x447ee4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x447ee4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x447ee4 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003b, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x447ee8 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x447ee8 | 14 |
| expr_29 | ExprNode | None (ram, 0x447ef4, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x447eec | 15 |
| expr_31 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | store | 0x447ef0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x447ef0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x447ef0 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004b, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | store | 0x447ef4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000063, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x447ef4 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x447ef4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000063, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | return | 0x447f00 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x447ed0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 1 | 0x447ed8 | *((unique, 0x1000006b, 8)) = (unique, 0x1000008b, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006b, 8), (unique, 0x1000008b, 8) | exact |
| 2 | 0x447ed8 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x9250f8, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x9250f8, 8) | inferred |
| 3 | 0x447ed8 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x447ed8 | (unique, 0x1000006b, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 5 | 0x447ed8 | (unique, 0x1000008b, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x1000008b, 8) | (unique, 0x10000013, 8) | inferred |
| 6 | 0x447edc | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x447ee0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x447ee0 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x447ee0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002b, 8), (const, 0x8, 8) | inferred |
| 10 | 0x447ee4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 11 | 0x447ee4 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 12 | 0x447ee4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003b, 8), (const, 0x4, 8) | inferred |
| 13 | 0x447ee8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x447ee8 | if ((unique, 0x31600, 1)) goto (ram, 0x447ef4, 1) |  | (ram, 0x447ef4, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x447eec | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x447ef0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 17 | 0x447ef0 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 18 | 0x447ef0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004b, 8), (const, 0x8, 8) | inferred |
| 19 | 0x447ef4 | *((unique, 0x10000063, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000063, 8), (const, 0x0, 4) | exact |
| 20 | 0x447ef4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 21 | 0x447ef4 | (unique, 0x10000063, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x447f00 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x447eb8\n0x447ee8"]
    BB1["Block 1\n0x447eec\n0x447ef0"]
    BB2["Block 2\n0x447ef4\n0x447f00"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x447eb8 | 0x447ee8 | 0 | 2 |
| 1 | 0x447eec | 0x447ef0 | 1 | 1 |
| 2 | 0x447ef4 | 0x447f00 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x447eb8\n0x447eeb"]
    BB1["Block 1\n0x447eec\n0x447ef3"]
    BB2["Block 2\n0x447ef4\n0x447f03"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x447eb8 | 0x447eeb | 13 |
| 1 | 0x447eec | 0x447ef3 | 2 |
| 2 | 0x447ef4 | 0x447f03 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDJoystick * |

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
    _CHIDJoystick["~CHIDJoystick"]
    _CSprite2d_callee["~CSprite2d"]
    _CHIDJoystick -->|"call"| _CSprite2d_callee
    free_callee["free"]
    _CHIDJoystick -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x447edc` | No | Yes | ~CSprite2d |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x447eec` | No | Yes | free |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e4a0` | — | — | INDIRECTION | No | Yes |
| `0x8a6478` | — | — | DATA | No | Yes |
| `0x925190` | — | — | DATA | No | Yes |
| `0x925250` | — | — | DATA | No | Yes |
| `0x925310` | — | — | DATA | No | Yes |
| `0x9253d0` | — | — | DATA | No | Yes |
| `0x925490` | — | — | DATA | No | Yes |
| `0x925550` | — | — | DATA | No | Yes |
| `0x925610` | — | — | DATA | No | Yes |
| `0x9256d0` | — | — | DATA | No | Yes |
| `0x925790` | — | — | DATA | No | Yes |
| `0x925850` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CHIDJoystick::~CHIDJoystick | CHIDJoystick | WRITE | Yes | Yes |

## Class Context: `CHIDJoystick`

```mermaid
classDiagram
    class CHIDJoystick {
        CHID super_CHID
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetButtonID()
        AddMapping()
        CHIDJoystick()
        CHIDJoystick()
        virtual InternalDrawHelpIcon()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9250e8`
