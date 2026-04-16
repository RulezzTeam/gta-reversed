# Function: `~CHIDJoystickIOSSimple`

> **Qualified Name:** `CHIDJoystickIOSSimple::~CHIDJoystickIOSSimple`

| Property | Value |
| -------- | ----- |
| **Address** | `0x449b44` |
| **Signature** | `void ~CHIDJoystickIOSSimple(CHIDJoystickIOSSimple * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDJoystickIOSSimple` |
| **Class** | `CHIDJoystickIOSSimple` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x449b44` .. `0x449b8b` |

## Function Metadata

**Comment:**

HIDJoystickIOSSimple.h:21
DWARF DIE: 29ceed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CHIDJoystickIOSSimple(CHIDJoystickIOSSimple * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x449b44
 * Qualified namespace: CHIDJoystickIOSSimple
 * Class / struct (namespace): CHIDJoystickIOSSimple
 * Signature: void ~CHIDJoystickIOSSimple(CHIDJoystickIOSSimple * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: JoystickButtonMapping * | JoystickButtonMapping
 * TYPE: CHIDJoystickIOSSimple * | CHIDJoystickIOSSimple
 */

/* HIDJoystickIOSSimple.h:21
   DWARF DIE: 29ceed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CHIDJoystickIOSSimple(CHIDJoystickIOSSimple * this) */

void __thiscall CHIDJoystickIOSSimple::~CHIDJoystickIOSSimple(CHIDJoystickIOSSimple *this)

{
  JoystickButtonMapping *__ptr;
  
                    /* Begin: inline void ~CHIDJoystick(CHIDJoystick * this) */
  (this->super_CHIDJoystick).super_CHID._vptr_CHID = (_func_int **)&PTR_InternalImplements_009250f8;
  CSprite2d::~CSprite2d(&(this->super_CHIDJoystick).m_Sprite);
                    /* Begin: inline void ~OSArray(OSArray<JoystickButtonMapping> * this)
                       Begin: inline void Dealloc(OSArray<JoystickButtonMapping> * this) */
  __ptr = (this->super_CHIDJoystick).m_Mappings.dataPtr;
  (this->super_CHIDJoystick).m_Mappings.numEntries = 0;
  if (__ptr != (JoystickButtonMapping *)0x0) {
    free(__ptr);
  }
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x449b5c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x449b5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000024, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x449b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8), (unique, 0x100000a4, 8)` | Store value to memory address |
| 3 | `0x449b64` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x9250f8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x449b64` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x449b64` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x449b64` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x449b64` | **CAST** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 8 | `0x449b68` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 9 | `0x449b6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x449b6c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x449b6c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x1000003c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x449b6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x449b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x449b70` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x449b70` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x1000004c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x449b70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x449b74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x449b74` | **CBRANCH** | `` | `(ram, 0x449b7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x449b78` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x449b88` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x449b88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 57 | 109 | 52 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHIDJoystickIOSSimple * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x449b44 | — |
| block_1 | BlockNode | B1 | 0x449b78 | — |
| block_2 | BlockNode | B2 | 0x449b7c | — |
| stmt_0 | StmtNode | assignment | 0x449b5c | 0 |
| expr_1 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x449b5c | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000024, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | store | 0x449b64 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008c, 8), (unique, 0x100000a4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x449b64 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x9250f8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x449b64 | 4 |
| expr_9 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x449b64 | 5 |
| expr_11 | ExprNode | (unique, 0x10000064, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x449b64 | 6 |
| expr_13 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x449b64 | 7 |
| expr_15 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_16 | StmtNode | call | 0x449b68 | 8 |
| expr_17 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | load | 0x449b6c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x449b6c | 10 |
| expr_21 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x449b6c | 11 |
| expr_23 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x1000003c, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x449b6c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006c, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | store | 0x449b70 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x449b70 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x449b70 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x1000004c, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x449b70 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007c, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x449b74 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x449b74 | 18 |
| expr_37 | ExprNode | None (ram, 0x449b7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x449b78 | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | call | 0x449b88 | 20 |
| expr_41 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | return | 0x449b88 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x449b5c | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x449b5c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000024, 8), (const, 0x18, 8) | inferred |
| 2 | 0x449b64 | *((unique, 0x1000008c, 8)) = (unique, 0x100000a4, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008c, 8), (unique, 0x100000a4, 8) | exact |
| 3 | 0x449b64 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x9250f8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x9250f8, 8) | inferred |
| 4 | 0x449b64 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x449b64 | (unique, 0x10000064, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 6 | 0x449b64 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 7 | 0x449b64 | (unique, 0x100000a4, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000001c, 8) | inferred |
| 8 | 0x449b68 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x449b6c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x449b6c | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x449b6c | (unique, 0x1000006c, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x8, 8)) | (unique, 0x1000006c, 8) | (unique, 0x1000003c, 8), (const, 0x8, 8) | inferred |
| 12 | 0x449b6c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006c, 8), (const, 0x8, 8) | inferred |
| 13 | 0x449b70 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 14 | 0x449b70 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x449b70 | (unique, 0x1000007c, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x8, 8)) | (unique, 0x1000007c, 8) | (unique, 0x1000004c, 8), (const, 0x8, 8) | inferred |
| 16 | 0x449b70 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007c, 8), (const, 0x4, 8) | inferred |
| 17 | 0x449b74 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x449b74 | if ((unique, 0x31600, 1)) goto (ram, 0x449b7c, 1) |  | (ram, 0x449b7c, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x449b78 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x449b88 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x449b88 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x449b44\n0x449b74"]
    BB1["Block 1\n0x449b78\n0x449b78"]
    BB2["Block 2\n0x449b7c\n0x449b88"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x449b44 | 0x449b74 | 0 | 2 |
| 1 | 0x449b78 | 0x449b78 | 1 | 1 |
| 2 | 0x449b7c | 0x449b88 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x449b44\n0x449b77"]
    BB1["Block 1\n0x449b78\n0x449b7b"]
    BB2["Block 2\n0x449b7c\n0x449b8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x449b44 | 0x449b77 | 13 |
| 1 | 0x449b78 | 0x449b7b | 1 |
| 2 | 0x449b7c | 0x449b8b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDJoystickIOSSimple * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000008c, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CHIDJoystickIOSSimple["~CHIDJoystickIOSSimple"]
    _CSprite2d_callee["~CSprite2d"]
    _CHIDJoystickIOSSimple -->|"call"| _CSprite2d_callee
    free_callee["free"]
    _CHIDJoystickIOSSimple -->|"call"| free_callee
    operator_delete_callee["operator.delete"]
    _CHIDJoystickIOSSimple -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x449b68` | No | Yes | ~CSprite2d |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x449b78` | No | Yes | free |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x449b88` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e508` | — | — | INDIRECTION | No | Yes |
| `0x8a6610` | — | — | DATA | No | Yes |
| `0x925498` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CHIDJoystickIOSSimple::~CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | WRITE | Yes | Yes |

## Class Context: `CHIDJoystickIOSSimple`

```mermaid
classDiagram
    class CHIDJoystickIOSSimple {
        CHIDJoystick super_CHIDJoystick
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CHIDJoystickIOSSimple()
        CHIDJoystickIOSSimple()
        virtual FindUVsFromMapping()
        virtual ~CHIDJoystickIOSSimple()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9253e8`
