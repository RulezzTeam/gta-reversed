# Function: `StreamRadarSections`

> **Qualified Name:** `CRadar::StreamRadarSections`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62975c` |
| **Signature** | `void StreamRadarSections(CVector * posn)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x62975c` .. `0x6297a7` |

## Function Metadata

**Comment:**

Radar.cpp:3884
DWARF DIE: b2e8d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62975c
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void StreamRadarSections(CVector * posn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StreamRadarSections @ 0x628340 | CRadar
 * TYPE: CVector * | CVector
 */

/* Radar.cpp:3884
   DWARF DIE: b2e8d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CRadar::StreamRadarSections(CVector *posn)

{
                    /* Unresolved local var: int32 tileY@[???]
                       Unresolved local var: int32 tileX@[???]
                       Begin: inline bool IsStreamingDisabled(void) */
  if (CStreaming::ms_disableStreaming) {
    return;
  }
  StreamRadarSections((int)(((posn->super_RwV3d).x + 3000.0) / 500.0),
                      (int)(11.0 - ((posn->super_RwV3d).y + 3000.0) / 500.0));
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x629768` | **CBRANCH** | `` | `(ram, 0x629770, 1), (ram, 0x9f2180, 1)` | Conditional branch based on boolean condition |
| 1 | `0x62976c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x62976c` | **COPY** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1)` | Direct copy/assignment of a value |
| 3 | `0x629774` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 4 | `0x629774` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 5 | `0x629774` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x629774` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x629774` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x629774` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000001a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x629784` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 10 | `0x629788` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 11 | `0x629790` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point division |
| 12 | `0x629794` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43fa0000, 4)` | Floating-point division |
| 13 | `0x629798` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x41300000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 14 | `0x62979c` | **TRUNC** | `(register, 0x4008, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 15 | `0x6297a0` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 16 | `0x6297a4` | **CALL** | `` | `(ram, 0x628340, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 17 | `0x6297a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x6297a4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6297a4` | **COPY** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| TRUNC | P-code operation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| posn | (register, 0x4000, 8) | ? | — | 108 | 109 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62975c | — |
| block_1 | BlockNode | B1 | 0x629770 | — |
| block_2 | BlockNode | B2 | 0x62976c | — |
| stmt_0 | StmtNode | branch | 0x629768 | 0 |
| expr_1 | ExprNode | None (ram, 0x629770, 1), (ram, 0x9f2180, 1) | — | — |
| stmt_2 | StmtNode | return | 0x62976c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x62976c | 2 |
| expr_5 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1) | — | — |
| stmt_6 | StmtNode | load | 0x629774 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_8 | StmtNode | load | 0x629774 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x629774 | 5 |
| expr_11 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x629774 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x629774 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x629774 | 8 |
| expr_17 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000001a, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x629784 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x453b8000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x629788 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x453b8000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x629790 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x629794 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x629798 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x41300000, 4), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x62979c | 14 |
| expr_29 | ExprNode | (register, 0x4008, 4) (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6297a0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | call | 0x6297a4 | 16 |
| expr_33 | ExprNode | None (ram, 0x628340, 8), (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | return | 0x6297a4 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6297a4 | 18 |
| expr_37 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x46, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6297a4 | 19 |
| expr_39 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x629768 | if ((ram, 0x9f2180, 1)) goto (ram, 0x629770, 1) |  | (ram, 0x629770, 1), (ram, 0x9f2180, 1) | inferred |
| 1 | 0x62976c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x62976c | (ram, 0x9f2180, 1) = copy((ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1) | inferred |
| 3 | 0x629774 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 4 | 0x629774 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 5 | 0x629774 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x629774 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x629774 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 8 | 0x629774 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000001a, 8), (const, 0x4, 8) | inferred |
| 9 | 0x629784 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x453b8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x453b8000, 4) | inferred |
| 10 | 0x629788 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (const, 0x453b8000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x453b8000, 4) | inferred |
| 11 | 0x629790 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43fa0000, 4) | inferred |
| 12 | 0x629794 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x43fa0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43fa0000, 4) | inferred |
| 13 | 0x629798 | (register, 0x5000, 4) = float_sub((const, 0x41300000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x41300000, 4), (register, 0x5000, 4) | inferred |
| 14 | 0x62979c | (register, 0x4008, 4) = trunc((register, 0x5000, 4)) | (register, 0x4008, 4) | (register, 0x5000, 4) | inferred |
| 15 | 0x6297a0 | (register, 0x4000, 4) = trunc((register, 0x5020, 4)) | (register, 0x4000, 4) | (register, 0x5020, 4) | inferred |
| 16 | 0x6297a4 | (ram, 0x628340, 8)((register, 0x4000, 4), (register, 0x4008, 4)) |  | (ram, 0x628340, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 17 | 0x6297a4 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x6297a4 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x46, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x46, 4) | inferred |
| 19 | 0x6297a4 | (ram, 0x9f2180, 1) = copy((ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x62975c\n0x629768"]
    BB1["Block 1\n0x629770\n0x6297a4"]
    BB2["Block 2\n0x62976c\n0x62976c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62975c | 0x629768 | 0 | 2 |
| 1 | 0x629770 | 0x6297a4 | 1 | 0 |
| 2 | 0x62976c | 0x62976c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x62975c\n0x62976b"]
    BB1["Block 1\n0x62976c\n0x62976f"]
    BB2["Block 2\n0x629770\n0x6297a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62975c | 0x62976b | 4 |
| 1 | 0x62976c | 0x62976f | 1 |
| 2 | 0x629770 | 0x6297a7 | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x628340, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StreamRadarSections["StreamRadarSections"]
    StreamRadarSections_caller["StreamRadarSections"]
    StreamRadarSections_caller --> StreamRadarSections
    StreamRadarSections_callee["StreamRadarSections"]
    StreamRadarSections -->|"call"| StreamRadarSections_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StreamRadarSections` | `CRadar` | `0x31da40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StreamRadarSections` | `CRadar` | `0x628340` | `0x6297a4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fdd0` | — | — | DATA | No | Yes |
| `0x31da4c` | CRadar::StreamRadarSections | CRadar | COMPUTED_CALL | Yes | Yes |
| `0x87a580` | — | — | INDIRECTION | No | Yes |
| `0x8d7de8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CRadar::StreamRadarSections | CRadar | DATA | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

