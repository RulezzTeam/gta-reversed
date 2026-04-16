# Function: `WorldReplaceNormalLightsWithScorched`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f6150` |
| **Signature** | `void WorldReplaceNormalLightsWithScorched(RpWorld * world, float Darkness)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x7f6150` .. `0x7f6193` |

## Function Metadata

**Comment:**

lights.cpp:206
DWARF DIE: 12d2607
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f6150
 * Signature: void WorldReplaceNormalLightsWithScorched(RpWorld * world, float Darkness)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpLightSetColor @ 0x322900 | (global)
 * TYPE: /DWARF/bacolor.h/RwRGBAReal
pack()
Structure RwRGBAReal {
   0   RwReal   4   red   ""
   4   RwReal | /DWARF/bacolor.h/RwRGBAReal
pack()
Structure RwRGBAReal {
   0   RwReal   4   red   ""
   4   RwReal   4   green   ""
   8   RwReal   4   blue   ""
   12   RwReal   4   alpha   ""
}
Length: 16 Alignment: 4
 * TYPE: float | float
 * TYPE: RpWorld * | RpWorld
 */

/* lights.cpp:206
   DWARF DIE: 12d2607
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void WorldReplaceNormalLightsWithScorched(RpWorld *world,float Darkness)

{
  RwRGBAReal local_20;
  
                    /* Unresolved local var: RwRGBAReal color@[???] */
  local_20.red = Darkness;
  local_20.green = Darkness;
  local_20.blue = Darkness;
  RpLightSetColor(pAmbient,&local_20);
  (pDirect->object).object.flags = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f6150` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7f6174` | **CALL** | `` | `(ram, 0x322900, 8), (ram, 0xe282b0, 8), (register, 0x8, 8)` | Direct function call |
| 2 | `0x7f6174` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000041, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7f6174` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000045, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7f6174` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000049, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7f6174` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7f6174` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7f6174` | **COPY** | `(unique, 0x10000041, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 8 | `0x7f6174` | **COPY** | `(unique, 0x10000045, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 9 | `0x7f6174` | **COPY** | `(unique, 0x10000049, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 10 | `0x7f6184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x7f6184` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7f6184` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7f6184` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(ram, 0xe282b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7f6184` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7f6184` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000029, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7f6190` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x7f6190` | **COPY** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8)` | Direct copy/assignment of a value |
| 18 | `0x7f6190` | **COPY** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_20 | (unique, 0x10000041, 4) | ? | — | 64 | 81 | 17 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 64 | 64 | 0 |
| Darkness | (register, 0x5000, 4) | ? | — | 81 | 83 | 2 |
| world | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Darkness | float | 1 |
| world | RpWorld * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 6

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f6150 | — |
| stmt_0 | StmtNode | assignment | 0x7f6150 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x7f6174 | 1 |
| expr_3 | ExprNode | None (ram, 0x322900, 8), (ram, 0xe282b0, 8), (register, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f6174 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffe0, 4) (unique, 0x10000041, 4), (const, 0x1b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f6174 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffe4, 4) (unique, 0x10000045, 4), (const, 0x1b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f6174 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffe8, 4) (unique, 0x10000049, 4), (const, 0x1b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f6174 | 5 |
| expr_11 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x1b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f6174 | 6 |
| expr_13 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x1b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f6174 | 7 |
| expr_15 | ExprNode | (unique, 0x10000041, 4) (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f6174 | 8 |
| expr_17 | ExprNode | (unique, 0x10000045, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f6174 | 9 |
| expr_19 | ExprNode | (unique, 0x10000049, 4) (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | store | 0x7f6184 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f6184 | 11 |
| expr_23 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x24, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f6184 | 12 |
| expr_25 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x24, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f6184 | 13 |
| expr_27 | ExprNode | (unique, 0x10000019, 8) (ram, 0xe282b8, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f6184 | 14 |
| expr_29 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f6184 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000029, 8), (const, 0x2, 8) | — | — |
| stmt_32 | StmtNode | return | 0x7f6190 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f6190 | 17 |
| expr_35 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f6190 | 18 |
| expr_37 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f6150 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 1 | 0x7f6174 | (ram, 0x322900, 8)((ram, 0xe282b0, 8), (register, 0x8, 8)) |  | (ram, 0x322900, 8), (ram, 0xe282b0, 8), (register, 0x8, 8) | inferred |
| 2 | 0x7f6174 | (stack, 0xffffffffffffffe0, 4) = indirect((unique, 0x10000041, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffffe0, 4) | (unique, 0x10000041, 4), (const, 0x1b, 4) | inferred |
| 3 | 0x7f6174 | (stack, 0xffffffffffffffe4, 4) = indirect((unique, 0x10000045, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffffe4, 4) | (unique, 0x10000045, 4), (const, 0x1b, 4) | inferred |
| 4 | 0x7f6174 | (stack, 0xffffffffffffffe8, 4) = indirect((unique, 0x10000049, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffffe8, 4) | (unique, 0x10000049, 4), (const, 0x1b, 4) | inferred |
| 5 | 0x7f6174 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x1b, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x1b, 4) | inferred |
| 6 | 0x7f6174 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x1b, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x1b, 4) | inferred |
| 7 | 0x7f6174 | (unique, 0x10000041, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000041, 4) | (register, 0x5000, 4) | inferred |
| 8 | 0x7f6174 | (unique, 0x10000045, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000045, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x7f6174 | (unique, 0x10000049, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000049, 4) | (register, 0x5000, 4) | inferred |
| 10 | 0x7f6184 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 11 | 0x7f6184 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x24, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x24, 4) | inferred |
| 12 | 0x7f6184 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x24, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x24, 4) | inferred |
| 13 | 0x7f6184 | (unique, 0x10000019, 8) = ptrsub((ram, 0xe282b8, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (ram, 0xe282b8, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7f6184 | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7f6184 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000029, 8), (const, 0x2, 8) | inferred |
| 16 | 0x7f6190 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x7f6190 | (ram, 0xe282b0, 8) = copy((ram, 0xe282b0, 8)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8) | inferred |
| 18 | 0x7f6190 | (ram, 0xe282b8, 8) = copy((ram, 0xe282b8, 8)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined4 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6150\n0x7f6190"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f6150 | 0x7f6190 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6150\n0x7f6193"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f6150 | 0x7f6193 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Darkness | float |
| parameter | world | RpWorld * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322900, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WorldReplaceNormalLightsWithScorched["WorldReplaceNormalLightsWithScorched"]
    WorldReplaceNormalLightsWithScorched_caller["WorldReplaceNormalLightsWithScorched"]
    WorldReplaceNormalLightsWithScorched_caller --> WorldReplaceNormalLightsWithScorched
    RpLightSetColor_callee["RpLightSetColor"]
    WorldReplaceNormalLightsWithScorched -->|"call"| RpLightSetColor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WorldReplaceNormalLightsWithScorched` | `—` | `0x324e50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpLightSetColor` | `—` | `0x322900` | `0x7f6174` | No | Yes | RpLightSetColor |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9437d8` | — | — | DATA | No | Yes |
| `0x324e5c` | WorldReplaceNormalLightsWithScorched | — | COMPUTED_CALL | Yes | Yes |
| `0x8872d8` | — | — | INDIRECTION | No | Yes |
| `0x90e160` | — | — | DATA | No | Yes |
