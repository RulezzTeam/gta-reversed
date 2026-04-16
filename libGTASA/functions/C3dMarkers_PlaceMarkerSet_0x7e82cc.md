# Function: `PlaceMarkerSet`

> **Qualified Name:** `C3dMarkers::PlaceMarkerSet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e82cc` |
| **Signature** | `C3dMarker * PlaceMarkerSet(u_native nIdentifier, uint16 nType, CVector * vecPosition, float fSize, uint8 r, uint8 g, uint8 b, uint8 a, uint16 nPeriod, float fPulseFrac, int16 nRotRate)` |
| **Return Type** | `C3dMarker *` |
| **Namespace** | `C3dMarkers` |
| **Class** | `C3dMarkers` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x7e82cc` .. `0x7e8313` |

## Function Metadata

**Comment:**

specialfx.cpp:3601
DWARF DIE: 1291d06
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e82cc
 * Qualified namespace: C3dMarkers
 * Class / struct (namespace): C3dMarkers
 * Signature: C3dMarker * PlaceMarkerSet(u_native nIdentifier, uint16 nType, CVector * vecPosition, float fSize, uint8 r, uint8 g, uint8 b, uint8 a, uint16 nPeriod, float fPulseFrac, int16 nRotRate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlaceMarker @ 0x7e7a50 | C3dMarkers
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: CVector * | CVector
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: float | float
 * TYPE: C3dMarker * | C3dMarker
 * TYPE: typedef int16 sword | typedef int16 sword
 */

/* specialfx.cpp:3601
   DWARF DIE: 1291d06
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

C3dMarker *
C3dMarkers::PlaceMarkerSet
          (u_native nIdentifier,uint16 nType,CVector *vecPosition,float fSize,uint8 r,uint8 g,
          uint8 b,uint8 a,uint16 nPeriod,float fPulseFrac,int16 nRotRate)

{
  C3dMarker *pCVar1;
  
                    /* Unresolved local var: C3dMarker * pMarker@[???] */
  pCVar1 = PlaceMarker(nIdentifier,nType,vecPosition,fSize,r,g,b,(uint8)(int)((float)a / 3.0),
                       nPeriod,fPulseFrac,1,0.0,0.0,0.0,false);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e82dc` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x1000001b, 4)` | P-code operation |
| 1 | `0x7e82dc` | **INT_ZEXT** | `(unique, 0x1000001b, 4)` | `(register, 0x4030, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x7e82e4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40400000, 4)` | Floating-point division |
| 3 | `0x7e82e8` | **TRUNC** | `(register, 0x4030, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 4 | `0x7e8304` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7e7a50, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 5 | `0x7e8304` | **SUBPIECE** | `(register, 0x4030, 1)` | `(register, 0x4030, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x7e8310` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nIdentifier | (register, 0x4000, 8) | ? | — | 61 | 61 | 0 |
| vecPosition | (register, 0x4010, 8) | ? | — | 61 | 61 | 0 |
| nType | (register, 0x4008, 2) | ? | — | 61 | 61 | 0 |
| r | (register, 0x4018, 1) | ? | — | 61 | 61 | 0 |
| fSize | (register, 0x5000, 4) | ? | — | 61 | 61 | 0 |
| b | (register, 0x4028, 1) | ? | — | 61 | 61 | 0 |
| g | (register, 0x4020, 1) | ? | — | 61 | 61 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 61 | 76 | 15 |
| nPeriod | (register, 0x4038, 2) | ? | — | 61 | 61 | 0 |
| a | (register, 0x4030, 1) | ? | — | 150 | 150 | 0 |
| nRotRate | (stack, 0x0, 2) | ? | — | — | — | — |
| fPulseFrac | (register, 0x5020, 4) | ? | — | 61 | 61 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nIdentifier | typedef u_native ulong | 1 |
| vecPosition | CVector * | 1 |
| nType | typedef uint16 word | 1 |
| r | typedef uint8 uchar | 1 |
| fSize | float | 1 |
| b | typedef uint8 uchar | 1 |
| g | typedef uint8 uchar | 1 |
| nPeriod | typedef uint16 word | 1 |
| a | typedef uint8 uchar | 1 |
| nRotRate | typedef int16 sword | 1 |
| fPulseFrac | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| nIdentifier | typedef u_native ulong | (register, 0x4000, 8) |
| pCVar1 | C3dMarker * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 12 | Edges: 12

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e82cc | — |
| stmt_0 | StmtNode | assignment | 0x7e82dc | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (unique, 0x1000001b, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e82dc | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 4) (register, 0x4030, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e82e4 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x40400000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e82e8 | 3 |
| expr_7 | ExprNode | (register, 0x4030, 4) (register, 0x5040, 4) | — | — |
| stmt_8 | StmtNode | call | 0x7e8304 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x7e7a50, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x7e8304 | 5 |
| expr_11 | ExprNode | (register, 0x4030, 1) (register, 0x4030, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | return | 0x7e8310 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e82dc | (register, 0x5040, 4) = int2float((unique, 0x1000001b, 4)) | (register, 0x5040, 4) | (unique, 0x1000001b, 4) | inferred |
| 1 | 0x7e82dc | (unique, 0x1000001b, 4) = int_zext((register, 0x4030, 1)) | (unique, 0x1000001b, 4) | (register, 0x4030, 1) | inferred |
| 2 | 0x7e82e4 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x40400000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x40400000, 4) | inferred |
| 3 | 0x7e82e8 | (register, 0x4030, 4) = trunc((register, 0x5040, 4)) | (register, 0x4030, 4) | (register, 0x5040, 4) | inferred |
| 4 | 0x7e8304 | (register, 0x4000, 8) = (ram, 0x7e7a50, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 2), (register, 0x5020, 4), (const, 0x1, 2), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x7e7a50, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 5 | 0x7e8304 | (register, 0x4030, 1) = subpiece((register, 0x4030, 4), (const, 0x0, 4)) | (register, 0x4030, 1) | (register, 0x4030, 4), (const, 0x0, 4) | inferred |
| 6 | 0x7e8310 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined2 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined1 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | nRotRate | typedef int16 sword | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e82cc\n0x7e8310"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e82cc | 0x7e8310 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e82cc\n0x7e8313"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e82cc | 0x7e8313 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nIdentifier | typedef u_native ulong |
| parameter | vecPosition | CVector * |
| parameter | nType | typedef uint16 word |
| parameter | r | typedef uint8 uchar |
| parameter | fSize | float |
| parameter | b | typedef uint8 uchar |
| parameter | g | typedef uint8 uchar |
| parameter | nPeriod | typedef uint16 word |
| parameter | a | typedef uint8 uchar |
| parameter | nRotRate | typedef int16 sword |
| parameter | fPulseFrac | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e7a50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PlaceMarkerSet["PlaceMarkerSet"]
    PlaceMarkerSet_caller["PlaceMarkerSet"]
    PlaceMarkerSet_caller --> PlaceMarkerSet
    PlaceMarker_callee["PlaceMarker"]
    PlaceMarkerSet -->|"call"| PlaceMarker_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaceMarkerSet` | `C3dMarkers` | `0x32fbc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlaceMarker` | `C3dMarkers` | `0x7e7a50` | `0x7e8304` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948e90` | — | — | DATA | No | Yes |
| `0x32fbcc` | C3dMarkers::PlaceMarkerSet | C3dMarkers | COMPUTED_CALL | Yes | Yes |
| `0x886ce8` | — | — | INDIRECTION | No | Yes |
| `0x90c7d0` | — | — | DATA | No | Yes |

## Class Context: `C3dMarkers`

```mermaid
classDiagram
    class C3dMarkers {
        undefined ?
        User3dMarkerDelete()
        LoadUser3dMarkers()
        PlaceMarkerCone()
        SaveUser3dMarkers()
        ForceRender()
    }
    note "No inheritance relations found"
```

