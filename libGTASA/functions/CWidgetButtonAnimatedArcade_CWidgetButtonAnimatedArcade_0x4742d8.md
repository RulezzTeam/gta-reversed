# Function: `CWidgetButtonAnimatedArcade`

> **Qualified Name:** `CWidgetButtonAnimatedArcade::CWidgetButtonAnimatedArcade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4742d8` |
| **Signature** | `void CWidgetButtonAnimatedArcade(CWidgetButtonAnimatedArcade * this, char * pszSprite, char * pszDepressedSprite, WidgetPosition * WidgetPos, uint nButtonFlags, uint nExtraFlags, char * pszString, HIDMapping Mapping)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonAnimatedArcade` |
| **Class** | `CWidgetButtonAnimatedArcade` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x4742d8` .. `0x474307` |

## Function Metadata

**Comment:**

WidgetButtonAnimatedArcade.cpp:14
DWARF DIE: 313bfb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetButtonAnimatedArcade(CWidgetButtonAnimatedArcade * this, char * pszSprite, char * pszDepressedSprite, WidgetPosition * WidgetPos, uint nButtonFlags, uint nExtraFlags, char * pszString, HIDMapping Mapping)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4742d8
 * Qualified namespace: CWidgetButtonAnimatedArcade
 * Class / struct (namespace): CWidgetButtonAnimatedArcade
 * Signature: void CWidgetButtonAnimatedArcade(CWidgetButtonAnimatedArcade * this, char * pszSprite, char * pszDepressedSprite, WidgetPosition * WidgetPos, uint nButtonFlags, uint nExtraFlags, char * pszString, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetButtonAnimated @ 0x32ac50 | CWidgetButtonAnimated
 * TYPE: CWidgetButtonAnimatedArcade * | CWidgetButtonAnimatedArcade
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: HIDMapping | HIDMapping
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonAnimatedArcade.cpp:14
   DWARF DIE: 313bfb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetButtonAnimatedArcade(CWidgetButtonAnimatedArcade * this,
   char * pszSprite, char * pszDepressedSprite, WidgetPosition * WidgetPos, uint nButtonFlags, uint
   nExtraFlags, char * pszString, HIDMapping Mapping) */

void __thiscall
CWidgetButtonAnimatedArcade::CWidgetButtonAnimatedArcade
          (CWidgetButtonAnimatedArcade *this,char *pszSprite,char *pszDepressedSprite,
          WidgetPosition *WidgetPos,uint nButtonFlags,uint nExtraFlags,char *pszString,
          HIDMapping Mapping)

{
  CWidgetButtonAnimated::CWidgetButtonAnimated
            (&this->super_CWidgetButtonAnimated,pszSprite,pszDepressedSprite,WidgetPos,nButtonFlags,
             nExtraFlags,pszString,Mapping);
  (this->super_CWidgetButtonAnimated).super_CWidgetButton.super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetButtonAnimated_00926f40;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4742e8` | **CALL** | `` | `(ram, 0x32ac50, 8), (unique, 0x10000031, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x4742e8` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x4742f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x10000039, 8)` | Store value to memory address |
| 3 | `0x4742f8` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x926f40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4742f8` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4742f8` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4742f8` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4742f8` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4742f8` | **CAST** | `(unique, 0x10000039, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 9 | `0x474304` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 74 | 78 | 4 |
| pszDepressedSprite | (register, 0x4010, 8) | ? | — | 18 | 18 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 18 | 18 | 0 |
| nButtonFlags | (register, 0x4020, 4) | ? | — | 18 | 18 | 0 |
| WidgetPos | (register, 0x4018, 8) | ? | — | 18 | 18 | 0 |
| pszString | (register, 0x4030, 8) | ? | — | 18 | 18 | 0 |
| nExtraFlags | (register, 0x4028, 4) | ? | — | 18 | 18 | 0 |
| Mapping | (register, 0x4038, 4) | ? | — | 18 | 18 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonAnimatedArcade * | 1 |
| pszDepressedSprite | char * | 1 |
| pszSprite | char * | 1 |
| nButtonFlags | uint | 1 |
| WidgetPos | WidgetPosition * | 1 |
| pszString | char * | 1 |
| nExtraFlags | uint | 1 |
| Mapping | HIDMapping | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 9

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4742d8 | — |
| stmt_0 | StmtNode | call | 0x4742e8 | 0 |
| expr_1 | ExprNode | None (ram, 0x32ac50, 8), (unique, 0x10000031, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x4742e8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x4742f8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x10000039, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4742f8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x926f40, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4742f8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4742f8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4742f8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4742f8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4742f8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000009, 8) | — | — |
| stmt_18 | StmtNode | return | 0x474304 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4742e8 | (ram, 0x32ac50, 8)((unique, 0x10000031, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 8), (register, 0x4038, 4)) |  | (ram, 0x32ac50, 8), (unique, 0x10000031, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x4742e8 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x4742f8 | *((unique, 0x10000029, 8)) = (unique, 0x10000039, 8) |  | (const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x10000039, 8) | exact |
| 3 | 0x4742f8 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x926f40, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x926f40, 8) | inferred |
| 4 | 0x4742f8 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4742f8 | (unique, 0x10000019, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4742f8 | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4742f8 | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4742f8 | (unique, 0x10000039, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000009, 8) | inferred |
| 9 | 0x474304 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4742d8\n0x474304"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4742d8 | 0x474304 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4742d8\n0x474307"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4742d8 | 0x474307 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonAnimatedArcade * |
| parameter | pszDepressedSprite | char * |
| parameter | pszSprite | char * |
| parameter | nButtonFlags | uint |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszString | char * |
| parameter | nExtraFlags | uint |
| parameter | Mapping | HIDMapping |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ac50, 8) |
| global_write | addr: (unique, 0x10000029, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetButtonAnimatedArcade["CWidgetButtonAnimatedArcade"]
    CWidgetButtonAnimatedArcade_caller["CWidgetButtonAnimatedArcade"]
    CWidgetButtonAnimatedArcade_caller --> CWidgetButtonAnimatedArcade
    CWidgetButtonAnimated_callee["CWidgetButtonAnimated"]
    CWidgetButtonAnimatedArcade -->|"call"| CWidgetButtonAnimated_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetButtonAnimatedArcade` | `CWidgetButtonAnimatedArcade` | `0x326c80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetButtonAnimated` | `CWidgetButtonAnimated` | `0x32ac50` | `0x4742e8` | No | Yes | CWidgetButtonAnimated |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9446f0` | — | — | DATA | No | Yes |
| `0x326c8c` | CWidgetButtonAnimatedArcade::CWidgetButtonAnimatedArcade | CWidgetButtonAnimatedArcade | COMPUTED_CALL | Yes | Yes |
| `0x86f580` | — | — | INDIRECTION | No | Yes |
| `0x8aaae8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButtonAnimatedArcade::CWidgetButtonAnimatedArcade | CWidgetButtonAnimatedArcade | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonAnimatedArcade`

```mermaid
classDiagram
    class CWidgetButtonAnimatedArcade {
        CWidgetButtonAnimated super_CWidgetButtonAnimated
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetButtonAnimatedArcade()
        CWidgetButtonAnimatedArcade()
        virtual SetWidgetValue()
        virtual ~CWidgetButtonAnimatedArcade()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926f30`
