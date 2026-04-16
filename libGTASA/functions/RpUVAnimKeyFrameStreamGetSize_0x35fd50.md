# Function: `RpUVAnimKeyFrameStreamGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35fd50` |
| **Signature** | `RwInt32 RpUVAnimKeyFrameStreamGetSize(RtAnimAnimation * animation)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x35fd50` .. `0x35fd7f` |

## Function Metadata

**Comment:**

stdkey.cpp:249
DWARF DIE: 9e5fa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35fd50
 * Signature: RwInt32 RpUVAnimKeyFrameStreamGetSize(RtAnimAnimation * animation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpUVAnimCustomDataStreamGetSize @ 0x321f30 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RtAnimAnimation * | RtAnimAnimation
 */

/* stdkey.cpp:249
   DWARF DIE: 9e5fa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwInt32 RpUVAnimKeyFrameStreamGetSize(RtAnimAnimation *animation)

{
  RwUInt32 RVar1;
  
                    /* Unresolved local var: RwInt32 size@[???] */
  RVar1 = _rpUVAnimCustomDataStreamGetSize(animation->customData);
  return RVar1 + animation->numFrames * 0x20 + 4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35fd60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x35fd60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x35fd64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321f30, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x35fd68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x35fd68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x35fd70` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x48f00, 4), (const, 0x20, 4)` | Integer multiplication |
| 6 | `0x35fd70` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x7d00, 4)` | Integer addition |
| 7 | `0x35fd74` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x35fd7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x35fd7c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 20 | 34 | 14 |
| animation | (register, 0x4000, 8) | ? | — | 79 | 80 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| animation | RtAnimAnimation * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35fd50 | — |
| stmt_0 | StmtNode | load | 0x35fd60 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x35fd60 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | call | 0x35fd64 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x321f30, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | load | 0x35fd68 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35fd68 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35fd70 | 5 |
| expr_11 | ExprNode | (unique, 0x7d00, 4) (unique, 0x48f00, 4), (const, 0x20, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x35fd70 | 6 |
| expr_13 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (unique, 0x7d00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x35fd74 | 7 |
| expr_15 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x4, 4) | — | — |
| stmt_16 | StmtNode | return | 0x35fd7c | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x35fd7c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35fd60 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x35fd60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x35fd64 | (register, 0x4000, 4) = (ram, 0x321f30, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x321f30, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x35fd68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x35fd68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x35fd70 | (unique, 0x7d00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x20, 4)) | (unique, 0x7d00, 4) | (unique, 0x48f00, 4), (const, 0x20, 4) | inferred |
| 6 | 0x35fd70 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x7d00, 4) | exact |
| 7 | 0x35fd74 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x4, 4) | exact |
| 8 | 0x35fd7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x35fd7c | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35fd50\n0x35fd7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35fd50 | 0x35fd7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35fd50\n0x35fd7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35fd50 | 0x35fd7f | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | animation | RtAnimAnimation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpUVAnimKeyFrameStreamGetSize["RpUVAnimKeyFrameStreamGetSize"]
    _rpUVAnimCustomDataStreamGetSize_callee["_rpUVAnimCustomDataStreamGetSize"]
    RpUVAnimKeyFrameStreamGetSize -->|"call"| _rpUVAnimCustomDataStreamGetSize_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpUVAnimCustomDataStreamGetSize` | `—` | `0x321f30` | `0x35fd64` | No | Yes | _rpUVAnimCustomDataStreamGetSize |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x952298` | — | — | DATA | No | Yes |
| `0x9522f0` | — | — | DATA | No | Yes |
| `0x868208` | — | — | INDIRECTION | No | Yes |
| `0x88d2b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpUVAnimKeyFrameStreamGetSize | — | WRITE | Yes | Yes |
