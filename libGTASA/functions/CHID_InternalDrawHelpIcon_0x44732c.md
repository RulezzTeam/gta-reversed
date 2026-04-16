# Function: `InternalDrawHelpIcon`

> **Qualified Name:** `CHID::InternalDrawHelpIcon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44732c` |
| **Signature** | `void InternalDrawHelpIcon(CHID * this, char * pszCharacters, HIDMapping Mapping, float fX, float fY, float fHeight, int nAlpha, bool bNegated)` |
| **Return Type** | `void` |
| **Namespace** | `CHID` |
| **Class** | `CHID` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x44732c` .. `0x44732f` |

## Function Metadata

**Comment:**

HID.h:217
DWARF DIE: 288c46
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void InternalDrawHelpIcon(CHID * this, char * pszCharacters, HIDMapping Mapping, float fX, float fY, float fHeight, int nAlpha, bool bNegated)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x44732c
 * Qualified namespace: CHID
 * Class / struct (namespace): CHID
 * Signature: void InternalDrawHelpIcon(CHID * this, char * pszCharacters, HIDMapping Mapping, float fX, float fY, float fHeight, int nAlpha, bool bNegated)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: HIDMapping | HIDMapping
 * TYPE: float | float
 * TYPE: CHID * | CHID
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char * | char
 */

/* HID.h:217
   DWARF DIE: 288c46
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void InternalDrawHelpIcon(CHID * this, char * pszCharacters, HIDMapping
   Mapping, float fX, float fY, float fHeight, int nAlpha, bool bNegated) */

void __thiscall
CHID::InternalDrawHelpIcon
          (CHID *this,char *pszCharacters,HIDMapping Mapping,float fX,float fY,float fHeight,
          int nAlpha,bool bNegated)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44732c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Mapping | (register, 0x4010, 4) | ? | — | — | — | — |
| fX | (register, 0x5000, 4) | ? | — | — | — | — |
| fY | (register, 0x5020, 4) | ? | — | — | — | — |
| fHeight | (register, 0x5040, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| nAlpha | (register, 0x4018, 4) | ? | — | — | — | — |
| bNegated | (register, 0x4020, 1) | ? | — | — | — | — |
| pszCharacters | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mapping | HIDMapping | 1 |
| fX | float | 1 |
| fY | float | 1 |
| fHeight | float | 1 |
| this | CHID * | 1 |
| nAlpha | int | 1 |
| bNegated | bool | 1 |
| pszCharacters | char * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x44732c | — |
| stmt_0 | StmtNode | return | 0x44732c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x44732c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x44732c\n0x44732c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44732c | 0x44732c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x44732c\n0x44732f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x44732c | 0x44732f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Mapping | HIDMapping |
| parameter | fX | float |
| parameter | fY | float |
| parameter | fHeight | float |
| parameter | this | CHID * |
| parameter | nAlpha | int |
| parameter | bNegated | bool |
| parameter | pszCharacters | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e398` | — | — | INDIRECTION | No | Yes |
| `0x8a6090` | — | — | DATA | No | Yes |
| `0x925080` | — | — | DATA | No | Yes |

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
