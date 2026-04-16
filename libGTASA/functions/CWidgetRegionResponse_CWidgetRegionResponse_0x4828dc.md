# Function: `CWidgetRegionResponse`

> **Qualified Name:** `CWidgetRegionResponse::CWidgetRegionResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4828dc` |
| **Signature** | `void CWidgetRegionResponse(CWidgetRegionResponse * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionResponse` |
| **Class** | `CWidgetRegionResponse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x4828dc` .. `0x482917` |

## Function Metadata

**Comment:**

WidgetRegionResponse.cpp:11
DWARF DIE: 3f0e45
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetRegionResponse(CWidgetRegionResponse * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4828dc
 * Qualified namespace: CWidgetRegionResponse
 * Class / struct (namespace): CWidgetRegionResponse
 * Signature: void CWidgetRegionResponse(CWidgetRegionResponse * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetRegion @ 0x326ac0 | CWidgetRegion
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 * TYPE: CWidgetRegionResponse * | CWidgetRegionResponse
 */

/* WARNING: Struct "CWidgetRegionResponse": ignoring multiple overlapping fields */
/* WidgetRegionResponse.cpp:11
   DWARF DIE: 3f0e45
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetRegionResponse(CWidgetRegionResponse * this, char *
   pszSprite, WidgetPosition * WidgetPos) */

void __thiscall
CWidgetRegionResponse::CWidgetRegionResponse
          (CWidgetRegionResponse *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetRegion::CWidgetRegion(&this->super_CWidgetRegion,pszSprite,WidgetPos,8,HID_MAPPING_UNKNOWN)
  ;
  *(undefined2 *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 = 0;
  (this->super_CWidgetRegion).super_CWidget._vptr_CWidget = (_func_int **)&PTR__CWidget_0092a4e8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4828f4` | **CALL** | `` | `(ram, 0x326ac0, 8), (unique, 0x10000051, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x4828f4` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x482900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x0, 2)` | Store value to memory address |
| 3 | `0x482900` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x482900` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x482900` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000029, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x482900` | **CAST** | `(unique, 0x10000059, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 7 | `0x482908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000049, 8), (unique, 0x10000061, 8)` | Store value to memory address |
| 8 | `0x482908` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x92a4e8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x482908` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x482908` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x482908` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x482908` | **CAST** | `(unique, 0x10000061, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 13 | `0x482914` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| WidgetPos | (register, 0x4010, 8) | ? | — | 21 | 21 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 21 | 21 | 0 |
| this | (register, 0x4000, 8) | ? | — | 70 | 78 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |
| this | CWidgetRegionResponse * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4828dc | — |
| stmt_0 | StmtNode | call | 0x4828f4 | 0 |
| expr_1 | ExprNode | None (ram, 0x326ac0, 8), (unique, 0x10000051, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x4828f4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x482900 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x482900 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x482900 | 4 |
| expr_9 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x482900 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000029, 8), (const, 0xa4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x482900 | 6 |
| expr_13 | ExprNode | (unique, 0x10000059, 8) (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | store | 0x482908 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000049, 8), (unique, 0x10000061, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x482908 | 8 |
| expr_17 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x92a4e8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x482908 | 9 |
| expr_19 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x482908 | 10 |
| expr_21 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x482908 | 11 |
| expr_23 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x482908 | 12 |
| expr_25 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000009, 8) | — | — |
| stmt_26 | StmtNode | return | 0x482914 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4828f4 | (ram, 0x326ac0, 8)((unique, 0x10000051, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x8, 4), (const, 0x0, 4)) |  | (ram, 0x326ac0, 8), (unique, 0x10000051, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x4828f4 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x482900 | *((unique, 0x10000059, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x0, 2) | exact |
| 3 | 0x482900 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x482900 | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 5 | 0x482900 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000029, 8), (const, 0xa4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000029, 8), (const, 0xa4, 8) | inferred |
| 6 | 0x482900 | (unique, 0x10000059, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000059, 8) | (unique, 0xbe00, 8) | inferred |
| 7 | 0x482908 | *((unique, 0x10000049, 8)) = (unique, 0x10000061, 8) |  | (const, 0x1b1, 4), (unique, 0x10000049, 8), (unique, 0x10000061, 8) | exact |
| 8 | 0x482908 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x92a4e8, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x92a4e8, 8) | inferred |
| 9 | 0x482908 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x482908 | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 11 | 0x482908 | (unique, 0x10000049, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 12 | 0x482908 | (unique, 0x10000061, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000009, 8) | inferred |
| 13 | 0x482914 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4828dc\n0x482914"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4828dc | 0x482914 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4828dc\n0x482917"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4828dc | 0x482917 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |
| parameter | this | CWidgetRegionResponse * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326ac0, 8) |
| global_write | addr: (unique, 0x10000059, 8) |
| global_write | addr: (unique, 0x10000049, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetRegionResponse["CWidgetRegionResponse"]
    CWidgetRegionResponse_caller["CWidgetRegionResponse"]
    CWidgetRegionResponse_caller --> CWidgetRegionResponse
    CWidgetRegion_callee["CWidgetRegion"]
    CWidgetRegionResponse -->|"call"| CWidgetRegion_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetRegionResponse` | `CWidgetRegionResponse` | `0x322790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetRegion` | `CWidgetRegion` | `0x326ac0` | `0x4828f4` | No | Yes | CWidgetRegion |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942478` | — | — | DATA | No | Yes |
| `0x32279c` | CWidgetRegionResponse::CWidgetRegionResponse | CWidgetRegionResponse | COMPUTED_CALL | Yes | Yes |
| `0x86fed8` | — | — | INDIRECTION | No | Yes |
| `0x8ad220` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionResponse::CWidgetRegionResponse | CWidgetRegionResponse | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionResponse`

```mermaid
classDiagram
    class CWidgetRegionResponse {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionResponse()
        CWidgetRegionResponse()
        virtual Update()
        virtual Draw()
        virtual ~CWidgetRegionResponse()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a4d8`
