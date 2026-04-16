# Function: `InternalGetHelpSprite`

> **Qualified Name:** `CHID::InternalGetHelpSprite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x447330` |
| **Signature** | `CSprite2d * InternalGetHelpSprite(CHID * this, char * pszCharacters, HIDMapping Mapping, CVector2D * pvecUVLeftTop, CVector2D * pvecUVRightBottom)` |
| **Return Type** | `CSprite2d *` |
| **Namespace** | `CHID` |
| **Class** | `CHID` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x447330` .. `0x447337` |

## Function Metadata

**Comment:**

HID.h:218
DWARF DIE: 288cca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CSprite2d * InternalGetHelpSprite(CHID * this, char * pszCharacters, HIDMapping Mapping, CVector2D * pvecUVLeftTop, CVector2D * pvecUVRightBottom)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x447330
 * Qualified namespace: CHID
 * Class / struct (namespace): CHID
 * Signature: CSprite2d * InternalGetHelpSprite(CHID * this, char * pszCharacters, HIDMapping Mapping, CVector2D * pvecUVLeftTop, CVector2D * pvecUVRightBottom)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: char * | char
 * TYPE: HIDMapping | HIDMapping
 * TYPE: CHID * | CHID
 * TYPE: CVector2D * | CVector2D
 */

/* HID.h:218
   DWARF DIE: 288cca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CSprite2d * InternalGetHelpSprite(CHID * this, char * pszCharacters,
   HIDMapping Mapping, CVector2D * pvecUVLeftTop, CVector2D * pvecUVRightBottom) */

CSprite2d * __thiscall
CHID::InternalGetHelpSprite
          (CHID *this,char *pszCharacters,HIDMapping Mapping,CVector2D *pvecUVLeftTop,
          CVector2D *pvecUVRightBottom)

{
  return (CSprite2d *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x447330` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x447334` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pszCharacters | (register, 0x4008, 8) | ? | — | — | — | — |
| Mapping | (register, 0x4010, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pvecUVLeftTop | (register, 0x4018, 8) | ? | — | — | — | — |
| pvecUVRightBottom | (register, 0x4020, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszCharacters | char * | 1 |
| Mapping | HIDMapping | 1 |
| this | CHID * | 1 |
| pvecUVLeftTop | CVector2D * | 1 |
| pvecUVRightBottom | CVector2D * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CHID * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x447330 | — |
| stmt_0 | StmtNode | assignment | 0x447330 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x447334 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x447330 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x447334 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x447330\n0x447334"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x447330 | 0x447334 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x447330\n0x447337"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x447330 | 0x447337 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszCharacters | char * |
| parameter | Mapping | HIDMapping |
| parameter | this | CHID * |
| parameter | pvecUVLeftTop | CVector2D * |
| parameter | pvecUVRightBottom | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e3a0` | — | — | INDIRECTION | No | Yes |
| `0x8a60a8` | — | — | DATA | No | Yes |
| `0x925088` | — | — | DATA | No | Yes |

## Class Context: `CHID`

```mermaid
classDiagram
    class CHID {
        _func_int * * _vptr$CHID
        GetInputType()
        IsReleased()
        GetMappingWeight()
        IsPressedPositive()
        FlushQueuedText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925030`
