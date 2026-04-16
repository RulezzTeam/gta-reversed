# Function: `CHIDKeyboardPC`

> **Qualified Name:** `CHIDKeyboardPC::CHIDKeyboardPC`

| Property | Value |
| -------- | ----- |
| **Address** | `0x451620` |
| **Signature** | `void CHIDKeyboardPC(CHIDKeyboardPC * this, char * pszIconSprite)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDKeyboardPC` |
| **Class** | `CHIDKeyboardPC` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x451620` .. `0x45165f` |

## Function Metadata

**Comment:**

HIDKeyboardPC.cpp:13
DWARF DIE: 2bae53
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CHIDKeyboardPC(CHIDKeyboardPC * this, char * pszIconSprite)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x451620
 * Qualified namespace: CHIDKeyboardPC
 * Class / struct (namespace): CHIDKeyboardPC
 * Signature: void CHIDKeyboardPC(CHIDKeyboardPC * this, char * pszIconSprite)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CHIDKeyboard @ 0x3313e0 | CHIDKeyboard
 * CALLEE: DoDefaultMappings @ 0x451660 | CHIDKeyboardPC
 * CALLEE: LoadMappingsFromDisk @ 0x324380 | CHIDKeyboard
 * TYPE: CHIDKeyboardPC * | CHIDKeyboardPC
 * TYPE: char * | char
 */

/* HIDKeyboardPC.cpp:13
   DWARF DIE: 2bae53
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CHIDKeyboardPC(CHIDKeyboardPC * this, char * pszIconSprite) */

void __thiscall CHIDKeyboardPC::CHIDKeyboardPC(CHIDKeyboardPC *this,char *pszIconSprite)

{
  CHIDKeyboard::CHIDKeyboard(&this->super_CHIDKeyboard,pszIconSprite);
  (this->super_CHIDKeyboard).super_CHID._vptr_CHID = (_func_int **)&PTR_InternalImplements_00925978;
  DoDefaultMappings(this);
  CHIDKeyboard::LoadMappingsFromDisk(&this->super_CHIDKeyboard,true);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x451630` | **CALL** | `` | `(ram, 0x3313e0, 8), (unique, 0x1000003b, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x451630` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x451644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x10000043, 8)` | Store value to memory address |
| 3 | `0x451644` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x925978, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x451644` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x451644` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x451644` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x451644` | **CAST** | `(unique, 0x10000043, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 8 | `0x451648` | **CALL** | `` | `(ram, 0x451660, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x45165c` | **CALL** | `` | `(ram, 0x324380, 8), (unique, 0x1000004b, 8), (const, 0x1, 1)` | Direct function call |
| 10 | `0x45165c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x45165c` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 33 | 94 | 61 |
| pszIconSprite | (register, 0x4008, 8) | ? | — | 18 | 18 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHIDKeyboardPC * | 1 |
| pszIconSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x451620 | — |
| stmt_0 | StmtNode | call | 0x451630 | 0 |
| expr_1 | ExprNode | None (ram, 0x3313e0, 8), (unique, 0x1000003b, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x451630 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x451644 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x10000043, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x451644 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x925978, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x451644 | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x451644 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x451644 | 6 |
| expr_13 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x451644 | 7 |
| expr_15 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_16 | StmtNode | call | 0x451648 | 8 |
| expr_17 | ExprNode | None (ram, 0x451660, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | call | 0x45165c | 9 |
| expr_19 | ExprNode | None (ram, 0x324380, 8), (unique, 0x1000004b, 8), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | return | 0x45165c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x45165c | 11 |
| expr_23 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x451630 | (ram, 0x3313e0, 8)((unique, 0x1000003b, 8), (register, 0x4008, 8)) |  | (ram, 0x3313e0, 8), (unique, 0x1000003b, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x451630 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x451644 | *((unique, 0x10000033, 8)) = (unique, 0x10000043, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x10000043, 8) | exact |
| 3 | 0x451644 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x925978, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x925978, 8) | inferred |
| 4 | 0x451644 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x451644 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 6 | 0x451644 | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x451644 | (unique, 0x10000043, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000043, 8) | (unique, 0x1000001b, 8) | inferred |
| 8 | 0x451648 | (ram, 0x451660, 8)((register, 0x4000, 8)) |  | (ram, 0x451660, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x45165c | (ram, 0x324380, 8)((unique, 0x1000004b, 8), (const, 0x1, 1)) |  | (ram, 0x324380, 8), (unique, 0x1000004b, 8), (const, 0x1, 1) | inferred |
| 10 | 0x45165c | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x45165c | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x451620\n0x45165c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x451620 | 0x45165c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x451620\n0x45165f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x451620 | 0x45165f | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDKeyboardPC * |
| parameter | pszIconSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3313e0, 8) |
| global_write | addr: (unique, 0x10000033, 8) |
| call_arg | callee: (ram, 0x451660, 8) |
| call_arg | callee: (ram, 0x324380, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CHIDKeyboardPC["CHIDKeyboardPC"]
    CHIDKeyboardPC_caller["CHIDKeyboardPC"]
    CHIDKeyboardPC_caller --> CHIDKeyboardPC
    CHIDKeyboard_callee["CHIDKeyboard"]
    CHIDKeyboardPC -->|"call"| CHIDKeyboard_callee
    DoDefaultMappings_callee["DoDefaultMappings"]
    CHIDKeyboardPC -->|"call"| DoDefaultMappings_callee
    LoadMappingsFromDisk_callee["LoadMappingsFromDisk"]
    CHIDKeyboardPC -->|"call"| LoadMappingsFromDisk_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CHIDKeyboardPC` | `CHIDKeyboardPC` | `0x325970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CHIDKeyboard` | `CHIDKeyboard` | `0x3313e0` | `0x451630` | No | Yes | CHIDKeyboard |
| `DoDefaultMappings` | `CHIDKeyboardPC` | `0x451660` | `0x451648` | No | No |  |
| `LoadMappingsFromDisk` | `CHIDKeyboard` | `0x324380` | `0x45165c` | No | Yes | LoadMappingsFromDisk |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943d68` | — | — | DATA | No | Yes |
| `0x32597c` | CHIDKeyboardPC::CHIDKeyboardPC | CHIDKeyboardPC | COMPUTED_CALL | Yes | Yes |
| `0x86e660` | — | — | INDIRECTION | No | Yes |
| `0x8a6bd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CHIDKeyboardPC::CHIDKeyboardPC | CHIDKeyboardPC | WRITE | Yes | Yes |

## Class Context: `CHIDKeyboardPC`

```mermaid
classDiagram
    class CHIDKeyboardPC {
        CHIDKeyboard super_CHIDKeyboard
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CHIDKeyboardPC()
        CHIDKeyboardPC()
        virtual DoDefaultMappings()
        virtual FindUVsFromMapping()
        virtual ~CHIDKeyboardPC()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925968`
