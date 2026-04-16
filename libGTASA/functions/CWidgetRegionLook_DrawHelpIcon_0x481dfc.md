# Function: `DrawHelpIcon`

> **Qualified Name:** `CWidgetRegionLook::DrawHelpIcon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x481dfc` |
| **Signature** | `void DrawHelpIcon(CWidgetRegionLook * this, char * pszCharacters, float fX, float fY, float fHeight, int nAlpha)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionLook` |
| **Class** | `CWidgetRegionLook` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x481dfc` .. `0x481e6f` |

## Function Metadata

**Comment:**

WidgetRegionLook.cpp:277
DWARF DIE: 3df7e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawHelpIcon(CWidgetRegionLook * this, char * pszCharacters, float fX, float fY, float fHeight, int nAlpha)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x481dfc
 * Qualified namespace: CWidgetRegionLook
 * Class / struct (namespace): CWidgetRegionLook
 * Signature: void DrawHelpIcon(CWidgetRegionLook * this, char * pszCharacters, float fX, float fY, float fHeight, int nAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strstr @ 0x31d0f0 | <EXTERNAL>
 * CALLEE: DrawHelpIcon @ 0x3217f0 | CHID
 * TYPE: char * | char
 * TYPE: HIDMapping | HIDMapping
 * TYPE: CWidgetRegionLook * | CWidgetRegionLook
 * TYPE: float | float
 * TYPE: int | int
 */

/* WARNING: Struct "CWidgetRegionLook": ignoring multiple overlapping fields */
/* WidgetRegionLook.cpp:277
   DWARF DIE: 3df7e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawHelpIcon(CWidgetRegionLook * this, char * pszCharacters, float
   fX, float fY, float fHeight, int nAlpha) */

void __thiscall
CWidgetRegionLook::DrawHelpIcon
          (CWidgetRegionLook *this,char *pszCharacters,float fX,float fY,float fHeight,int nAlpha)

{
  char *pcVar1;
  HIDMapping Mapping;
  
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
  pcVar1 = strstr(pszCharacters,"widget_look_left");
  if (pcVar1 == (char *)0x0) {
    Mapping = HID_MAPPING_VEHICLE_LOOK_RIGHT;
  }
  else {
    Mapping = HID_MAPPING_VEHICLE_LOOK_LEFT;
  }
  CHID::DrawHelpIcon(pszCharacters,Mapping,fX,fY,fHeight,nAlpha,false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x481e30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x481e30` | **COPY** | `(unique, 0x10000012, 8)` | `(const, 0x83d3d3, 8)` | Direct copy/assignment of a value |
| 2 | `0x481e34` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x481e34` | **CBRANCH** | `` | `(ram, 0x481e40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x481e38` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| 5 | `0x481e3c` | **BRANCH** | `` | `(ram, 0x481e44, 1)` | Unconditional jump to target address |
| 6 | `0x481e40` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| 7 | `0x481e44` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x481e6c` | **CALL** | `` | `(ram, 0x3217f0, 8), (register, 0x4008, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 9 | `0x481e6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pcVar1 | (register, 0x4000, 8) | ? | — | 46 | 47 | 1 |
| Mapping | (register, 0x4008, 4) | ? | — | 92 | 186 | 94 |
| Mapping | (register, 0x4008, 4) | ? | — | 184 | 186 | 2 |
| Mapping | (register, 0x4008, 4) | ? | — | 185 | 186 | 1 |
| pszCharacters | (register, 0x4008, 8) | ? | — | 46 | 92 | 46 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| fY | (register, 0x5020, 4) | ? | — | 92 | 92 | 0 |
| fX | (register, 0x5000, 4) | ? | — | 92 | 92 | 0 |
| nAlpha | (register, 0x4010, 4) | ? | — | 92 | 92 | 0 |
| fHeight | (register, 0x5040, 4) | ? | — | 92 | 92 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszCharacters | char * | 1 |
| this | CWidgetRegionLook * | 1 |
| fY | float | 1 |
| fX | float | 1 |
| nAlpha | int | 1 |
| fHeight | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Mapping | (register, 0x4008, 4) | 0x481e44 | CALL@0x481e6c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 14

## Decompiler AST

Nodes: 25 | Edges: 24

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x481dfc | — |
| block_1 | BlockNode | B1 | 0x481e40 | — |
| block_2 | BlockNode | B2 | 0x481e38 | — |
| block_3 | BlockNode | B3 | 0x481e44 | — |
| stmt_0 | StmtNode | call | 0x481e30 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_2 | StmtNode | assignment | 0x481e30 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (const, 0x83d3d3, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x481e34 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x481e34 | 3 |
| expr_7 | ExprNode | None (ram, 0x481e40, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x481e38 | 4 |
| expr_9 | ExprNode | (register, 0x4008, 4) (const, 0x13, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x481e3c | 5 |
| expr_11 | ExprNode | None (ram, 0x481e44, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x481e40 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 4) (const, 0x14, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x481e44 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | call | 0x481e6c | 8 |
| expr_17 | ExprNode | None (ram, 0x3217f0, 8), (register, 0x4008, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_18 | StmtNode | return | 0x481e6c | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x481e30 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4008, 8), (unique, 0x10000012, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x481e30 | (unique, 0x10000012, 8) = copy((const, 0x83d3d3, 8)) | (unique, 0x10000012, 8) | (const, 0x83d3d3, 8) | inferred |
| 2 | 0x481e34 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x481e34 | if ((unique, 0x31600, 1)) goto (ram, 0x481e40, 1) |  | (ram, 0x481e40, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x481e38 | (register, 0x4008, 4) = copy((const, 0x13, 4)) | (register, 0x4008, 4) | (const, 0x13, 4) | inferred |
| 5 | 0x481e3c | branch((ram, 0x481e44, 1)) |  | (ram, 0x481e44, 1) | inferred |
| 6 | 0x481e40 | (register, 0x4008, 4) = copy((const, 0x14, 4)) | (register, 0x4008, 4) | (const, 0x14, 4) | inferred |
| 7 | 0x481e44 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 8 | 0x481e6c | (ram, 0x3217f0, 8)((register, 0x4008, 8), (register, 0x4008, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4010, 4), (const, 0x0, 1)) |  | (ram, 0x3217f0, 8), (register, 0x4008, 8), (register, 0x4008, 4), (... | inferred |
| 9 | 0x481e6c | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x481dfc\n0x481e34"]
    BB1["Block 1\n0x481e40\n0x481e40"]
    BB2["Block 2\n0x481e38\n0x481e3c"]
    BB3["Block 3\n0x481e44\n0x481e6c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x481dfc | 0x481e34 | 0 | 2 |
| 1 | 0x481e40 | 0x481e40 | 1 | 1 |
| 2 | 0x481e38 | 0x481e3c | 1 | 1 |
| 3 | 0x481e44 | 0x481e6c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x481dfc\n0x481e37"]
    BB1["Block 1\n0x481e38\n0x481e3f"]
    BB2["Block 2\n0x481e40\n0x481e43"]
    BB3["Block 3\n0x481e44\n0x481e6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x481dfc | 0x481e37 | 15 |
| 1 | 0x481e38 | 0x481e3f | 2 |
| 2 | 0x481e40 | 0x481e43 | 1 |
| 3 | 0x481e44 | 0x481e6f | 11 |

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
| parameter | pszCharacters | char * |
| parameter | this | CWidgetRegionLook * |
| parameter | fY | float |
| parameter | fX | float |
| parameter | nAlpha | int |
| parameter | fHeight | float |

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
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x481e30` | No | Yes | strstr |
| `DrawHelpIcon` | `CHID` | `0x3217f0` | `0x481e6c` | No | Yes | DrawHelpIcon |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fe08` | — | — | INDIRECTION | No | Yes |
| `0x8acef0` | — | — | DATA | No | Yes |
| `0x92a068` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CWidgetRegionLook::DrawHelpIcon | CWidgetRegionLook | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionLook`

```mermaid
classDiagram
    class CWidgetRegionLook {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionLook()
        CWidgetRegionLook()
        virtual Update()
        virtual IsTouched()
        virtual OnInitialTouch()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a038`
