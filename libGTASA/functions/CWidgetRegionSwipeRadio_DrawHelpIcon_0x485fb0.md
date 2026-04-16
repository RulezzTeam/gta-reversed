# Function: `DrawHelpIcon`

> **Qualified Name:** `CWidgetRegionSwipeRadio::DrawHelpIcon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x485fb0` |
| **Signature** | `void DrawHelpIcon(CWidgetRegionSwipeRadio * this, char * pszCharacters, float fX, float fY, float fHeight, int nAlpha)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionSwipeRadio` |
| **Class** | `CWidgetRegionSwipeRadio` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x485fb0` .. `0x486023` |

## Function Metadata

**Comment:**

WidgetRegionSwipeRadio.cpp:47
DWARF DIE: 410eab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawHelpIcon(CWidgetRegionSwipeRadio * this, char * pszCharacters, float fX, float fY, float fHeight, int nAlpha)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x485fb0
 * Qualified namespace: CWidgetRegionSwipeRadio
 * Class / struct (namespace): CWidgetRegionSwipeRadio
 * Signature: void DrawHelpIcon(CWidgetRegionSwipeRadio * this, char * pszCharacters, float fX, float fY, float fHeight, int nAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strstr @ 0x31d0f0 | <EXTERNAL>
 * CALLEE: DrawHelpIcon @ 0x3217f0 | CHID
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CWidgetRegionSwipeRadio * | CWidgetRegionSwipeRadio
 * TYPE: char * | char
 * TYPE: HIDMapping | HIDMapping
 */

/* WidgetRegionSwipeRadio.cpp:47
   DWARF DIE: 410eab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawHelpIcon(CWidgetRegionSwipeRadio * this, char * pszCharacters,
   float fX, float fY, float fHeight, int nAlpha) */

void __thiscall
CWidgetRegionSwipeRadio::DrawHelpIcon
          (CWidgetRegionSwipeRadio *this,char *pszCharacters,float fX,float fY,float fHeight,
          int nAlpha)

{
  char *pcVar1;
  HIDMapping Mapping;
  
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
  pcVar1 = strstr(pszCharacters,"widget_swipe_radio_up");
  if (pcVar1 == (char *)0x0) {
    Mapping = HID_MAPPING_RADIO_NEXT_STATION;
  }
  else {
    Mapping = HID_MAPPING_RADIO_PREV_STATION;
  }
  CHID::DrawHelpIcon(pszCharacters,Mapping,fX,fY,fHeight,nAlpha,false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x485fe4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x485fe4` | **COPY** | `(unique, 0x10000012, 8)` | `(const, 0x83d338, 8)` | Direct copy/assignment of a value |
| 2 | `0x485fe8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x485fe8` | **CBRANCH** | `` | `(ram, 0x485ff4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x485fec` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 5 | `0x485ff0` | **BRANCH** | `` | `(ram, 0x485ff8, 1)` | Unconditional jump to target address |
| 6 | `0x485ff4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 7 | `0x485ff8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x486020` | **CALL** | `` | `(ram, 0x3217f0, 8), (register, 0x4008, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 9 | `0x486020` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fHeight | (register, 0x5040, 4) | ? | — | 94 | 94 | 0 |
| fY | (register, 0x5020, 4) | ? | — | 94 | 94 | 0 |
| nAlpha | (register, 0x4010, 4) | ? | — | 94 | 94 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| fX | (register, 0x5000, 4) | ? | — | 94 | 94 | 0 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 46 | 47 | 1 |
| Mapping | (register, 0x4008, 4) | ? | — | 94 | 188 | 94 |
| Mapping | (register, 0x4008, 4) | ? | — | 187 | 188 | 1 |
| Mapping | (register, 0x4008, 4) | ? | — | 188 | 189 | 1 |
| pszCharacters | (register, 0x4008, 8) | ? | — | 46 | 94 | 48 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fHeight | float | 1 |
| fY | float | 1 |
| nAlpha | int | 1 |
| this | CWidgetRegionSwipeRadio * | 1 |
| fX | float | 1 |
| pszCharacters | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Mapping | (register, 0x4008, 4) | 0x485ff8 | CALL@0x486020 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 14

## Decompiler AST

Nodes: 25 | Edges: 24

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x485fb0 | — |
| block_1 | BlockNode | B1 | 0x485ff4 | — |
| block_2 | BlockNode | B2 | 0x485fec | — |
| block_3 | BlockNode | B3 | 0x485ff8 | — |
| stmt_0 | StmtNode | call | 0x485fe4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_2 | StmtNode | assignment | 0x485fe4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (const, 0x83d338, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x485fe8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x485fe8 | 3 |
| expr_7 | ExprNode | None (ram, 0x485ff4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x485fec | 4 |
| expr_9 | ExprNode | (register, 0x4008, 4) (const, 0xc, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x485ff0 | 5 |
| expr_11 | ExprNode | None (ram, 0x485ff8, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x485ff4 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 4) (const, 0xd, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x485ff8 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | call | 0x486020 | 8 |
| expr_17 | ExprNode | None (ram, 0x3217f0, 8), (register, 0x4008, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_18 | StmtNode | return | 0x486020 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x485fe4 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4008, 8), (unique, 0x10000012, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x485fe4 | (unique, 0x10000012, 8) = copy((const, 0x83d338, 8)) | (unique, 0x10000012, 8) | (const, 0x83d338, 8) | inferred |
| 2 | 0x485fe8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x485fe8 | if ((unique, 0x31600, 1)) goto (ram, 0x485ff4, 1) |  | (ram, 0x485ff4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x485fec | (register, 0x4008, 4) = copy((const, 0xc, 4)) | (register, 0x4008, 4) | (const, 0xc, 4) | inferred |
| 5 | 0x485ff0 | branch((ram, 0x485ff8, 1)) |  | (ram, 0x485ff8, 1) | inferred |
| 6 | 0x485ff4 | (register, 0x4008, 4) = copy((const, 0xd, 4)) | (register, 0x4008, 4) | (const, 0xd, 4) | inferred |
| 7 | 0x485ff8 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 8 | 0x486020 | (ram, 0x3217f0, 8)((register, 0x4008, 8), (register, 0x4008, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4010, 4), (const, 0x0, 1)) |  | (ram, 0x3217f0, 8), (register, 0x4008, 8), (register, 0x4008, 4), (... | inferred |
| 9 | 0x486020 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x485fb0\n0x485fe8"]
    BB1["Block 1\n0x485ff4\n0x485ff4"]
    BB2["Block 2\n0x485fec\n0x485ff0"]
    BB3["Block 3\n0x485ff8\n0x486020"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x485fb0 | 0x485fe8 | 0 | 2 |
| 1 | 0x485ff4 | 0x485ff4 | 1 | 1 |
| 2 | 0x485fec | 0x485ff0 | 1 | 1 |
| 3 | 0x485ff8 | 0x486020 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x485fb0\n0x485feb"]
    BB1["Block 1\n0x485fec\n0x485ff3"]
    BB2["Block 2\n0x485ff4\n0x485ff7"]
    BB3["Block 3\n0x485ff8\n0x486023"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x485fb0 | 0x485feb | 15 |
| 1 | 0x485fec | 0x485ff3 | 2 |
| 2 | 0x485ff4 | 0x485ff7 | 1 |
| 3 | 0x485ff8 | 0x486023 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fHeight | float |
| parameter | fY | float |
| parameter | nAlpha | int |
| parameter | this | CWidgetRegionSwipeRadio * |
| parameter | fX | float |
| parameter | pszCharacters | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x3217f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawHelpIcon["DrawHelpIcon"]
    strstr_callee["strstr"]
    DrawHelpIcon -->|"call"| strstr_callee
    DrawHelpIcon_callee["DrawHelpIcon"]
    DrawHelpIcon -->|"call"| DrawHelpIcon_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x485fe4` | No | Yes | strstr |
| `DrawHelpIcon` | `CHID` | `0x3217f0` | `0x486020` | No | Yes | DrawHelpIcon |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870060` | — | — | INDIRECTION | No | Yes |
| `0x8ad860` | — | — | DATA | No | Yes |
| `0x92abf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CWidgetRegionSwipeRadio::DrawHelpIcon | CWidgetRegionSwipeRadio | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionSwipeRadio`

```mermaid
classDiagram
    class CWidgetRegionSwipeRadio {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionSwipeRadio()
        CWidgetRegionSwipeRadio()
        virtual IsSwipedLeft()
        virtual IsSwipedRight()
        virtual DrawHelpIcon()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92abc8`
