# Function: `SetTargetCoords`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34ed9c` |
| **Signature** | `void SetTargetCoords(bool UseWP8Orientation)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x34ed9c` .. `0x34ee37` |

## Function Metadata

**Comment:**

EmuRenderTarget.cpp:173
DWARF DIE: 50f33
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34ed9c
 * Signature: void SetTargetCoords(bool UseWP8Orientation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glVertex3f @ 0x3291f0 | (global)
 * CALLEE: emu_glTexCoord2f @ 0x32b2d0 | (global)
 * TYPE: bool | bool
 */

/* EmuRenderTarget.cpp:173
   DWARF DIE: 50f33
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void SetTargetCoords(bool UseWP8Orientation)

{
  emu_glVertex3f(-1.0,1.0,gradeBlur);
  emu_glTexCoord2f(0.0,1.0);
  emu_glVertex3f(1.0,1.0,gradeBlur);
  emu_glTexCoord2f(1.0,1.0);
  emu_glVertex3f(-1.0,-1.0,gradeBlur);
  emu_glTexCoord2f(0.0,0.0);
  emu_glVertex3f(1.0,-1.0,gradeBlur);
  emu_glTexCoord2f(1.0,0.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34edc8` | **CALL** | `` | `(ram, 0x3291f0, 8), (const, 0xbf800000, 4), (const, 0x3f800000, 4), (...` | Direct function call |
| 1 | `0x34edc8` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x34edd4` | **CALL** | `` | `(ram, 0x32b2d0, 8), (const, 0x0, 4), (const, 0x3f800000, 4)` | Direct function call |
| 3 | `0x34edd4` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x34ede4` | **CALL** | `` | `(ram, 0x3291f0, 8), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (...` | Direct function call |
| 5 | `0x34ede4` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x34edf0` | **CALL** | `` | `(ram, 0x32b2d0, 8), (const, 0x3f800000, 4), (const, 0x3f800000, 4)` | Direct function call |
| 7 | `0x34edf0` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x34ee00` | **CALL** | `` | `(ram, 0x3291f0, 8), (const, 0xbf800000, 4), (const, 0xbf800000, 4), (...` | Direct function call |
| 9 | `0x34ee00` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x34ee0c` | **CALL** | `` | `(ram, 0x32b2d0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 11 | `0x34ee0c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x34ee1c` | **CALL** | `` | `(ram, 0x3291f0, 8), (const, 0x3f800000, 4), (const, 0xbf800000, 4), (...` | Direct function call |
| 13 | `0x34ee1c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x34ee34` | **CALL** | `` | `(ram, 0x32b2d0, 8), (const, 0x3f800000, 4), (const, 0x0, 4)` | Direct function call |
| 15 | `0x34ee34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x34ee34` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x34ee34` | **COPY** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UseWP8Orientation | (register, 0x4000, 1) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| UseWP8Orientation | bool | 1 |

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34ed9c | — |
| stmt_0 | StmtNode | call | 0x34edc8 | 0 |
| expr_1 | ExprNode | None (ram, 0x3291f0, 8), (const, 0xbf800000, 4), (const, 0x3f800000, 4), (ram... | — | — |
| stmt_2 | StmtNode | assignment | 0x34edc8 | 1 |
| expr_3 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4), (const, 0x2d, 4) | — | — |
| stmt_4 | StmtNode | call | 0x34edd4 | 2 |
| expr_5 | ExprNode | None (ram, 0x32b2d0, 8), (const, 0x0, 4), (const, 0x3f800000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x34edd4 | 3 |
| expr_7 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4), (const, 0x38, 4) | — | — |
| stmt_8 | StmtNode | call | 0x34ede4 | 4 |
| expr_9 | ExprNode | None (ram, 0x3291f0, 8), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (ram... | — | — |
| stmt_10 | StmtNode | assignment | 0x34ede4 | 5 |
| expr_11 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4), (const, 0x46, 4) | — | — |
| stmt_12 | StmtNode | call | 0x34edf0 | 6 |
| expr_13 | ExprNode | None (ram, 0x32b2d0, 8), (const, 0x3f800000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x34edf0 | 7 |
| expr_15 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4), (const, 0x4e, 4) | — | — |
| stmt_16 | StmtNode | call | 0x34ee00 | 8 |
| expr_17 | ExprNode | None (ram, 0x3291f0, 8), (const, 0xbf800000, 4), (const, 0xbf800000, 4), (ram... | — | — |
| stmt_18 | StmtNode | assignment | 0x34ee00 | 9 |
| expr_19 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4), (const, 0x5c, 4) | — | — |
| stmt_20 | StmtNode | call | 0x34ee0c | 10 |
| expr_21 | ExprNode | None (ram, 0x32b2d0, 8), (const, 0x0, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34ee0c | 11 |
| expr_23 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4), (const, 0x6a, 4) | — | — |
| stmt_24 | StmtNode | call | 0x34ee1c | 12 |
| expr_25 | ExprNode | None (ram, 0x3291f0, 8), (const, 0x3f800000, 4), (const, 0xbf800000, 4), (ram... | — | — |
| stmt_26 | StmtNode | assignment | 0x34ee1c | 13 |
| expr_27 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4), (const, 0x78, 4) | — | — |
| stmt_28 | StmtNode | call | 0x34ee34 | 14 |
| expr_29 | ExprNode | None (ram, 0x32b2d0, 8), (const, 0x3f800000, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | return | 0x34ee34 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x34ee34 | 16 |
| expr_33 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4), (const, 0x95, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34ee34 | 17 |
| expr_35 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34edc8 | (ram, 0x3291f0, 8)((const, 0xbf800000, 4), (const, 0x3f800000, 4), (ram, 0x991044, 4)) |  | (ram, 0x3291f0, 8), (const, 0xbf800000, 4), (const, 0x3f800000, 4),... | inferred |
| 1 | 0x34edc8 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x2d, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x2d, 4) | inferred |
| 2 | 0x34edd4 | (ram, 0x32b2d0, 8)((const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x32b2d0, 8), (const, 0x0, 4), (const, 0x3f800000, 4) | inferred |
| 3 | 0x34edd4 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x38, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x38, 4) | inferred |
| 4 | 0x34ede4 | (ram, 0x3291f0, 8)((const, 0x3f800000, 4), (const, 0x3f800000, 4), (ram, 0x991044, 4)) |  | (ram, 0x3291f0, 8), (const, 0x3f800000, 4), (const, 0x3f800000, 4),... | inferred |
| 5 | 0x34ede4 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x46, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x46, 4) | inferred |
| 6 | 0x34edf0 | (ram, 0x32b2d0, 8)((const, 0x3f800000, 4), (const, 0x3f800000, 4)) |  | (ram, 0x32b2d0, 8), (const, 0x3f800000, 4), (const, 0x3f800000, 4) | inferred |
| 7 | 0x34edf0 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x4e, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x4e, 4) | inferred |
| 8 | 0x34ee00 | (ram, 0x3291f0, 8)((const, 0xbf800000, 4), (const, 0xbf800000, 4), (ram, 0x991044, 4)) |  | (ram, 0x3291f0, 8), (const, 0xbf800000, 4), (const, 0xbf800000, 4),... | inferred |
| 9 | 0x34ee00 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x5c, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x5c, 4) | inferred |
| 10 | 0x34ee0c | (ram, 0x32b2d0, 8)((const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x32b2d0, 8), (const, 0x0, 4), (const, 0x0, 4) | inferred |
| 11 | 0x34ee0c | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x6a, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x6a, 4) | inferred |
| 12 | 0x34ee1c | (ram, 0x3291f0, 8)((const, 0x3f800000, 4), (const, 0xbf800000, 4), (ram, 0x991044, 4)) |  | (ram, 0x3291f0, 8), (const, 0x3f800000, 4), (const, 0xbf800000, 4),... | inferred |
| 13 | 0x34ee1c | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x78, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x78, 4) | inferred |
| 14 | 0x34ee34 | (ram, 0x32b2d0, 8)((const, 0x3f800000, 4), (const, 0x0, 4)) |  | (ram, 0x32b2d0, 8), (const, 0x3f800000, 4), (const, 0x0, 4) | inferred |
| 15 | 0x34ee34 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x34ee34 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x95, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x95, 4) | inferred |
| 17 | 0x34ee34 | (ram, 0x991044, 4) = copy((ram, 0x991044, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34ed9c\n0x34ee34"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34ed9c | 0x34ee34 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34ed9c\n0x34ee37"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34ed9c | 0x34ee37 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | UseWP8Orientation | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3291f0, 8) |
| call_arg | callee: (ram, 0x32b2d0, 8) |
| call_arg | callee: (ram, 0x3291f0, 8) |
| call_arg | callee: (ram, 0x32b2d0, 8) |
| call_arg | callee: (ram, 0x3291f0, 8) |
| call_arg | callee: (ram, 0x32b2d0, 8) |
| call_arg | callee: (ram, 0x3291f0, 8) |
| call_arg | callee: (ram, 0x32b2d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTargetCoords["SetTargetCoords"]
    emu_glVertex3f_callee["emu_glVertex3f"]
    SetTargetCoords -->|"call"| emu_glVertex3f_callee
    emu_glTexCoord2f_callee["emu_glTexCoord2f"]
    SetTargetCoords -->|"call"| emu_glTexCoord2f_callee
    emu_glVertex3f_callee["emu_glVertex3f"]
    SetTargetCoords -->|"call"| emu_glVertex3f_callee
    emu_glTexCoord2f_callee["emu_glTexCoord2f"]
    SetTargetCoords -->|"call"| emu_glTexCoord2f_callee
    emu_glVertex3f_callee["emu_glVertex3f"]
    SetTargetCoords -->|"call"| emu_glVertex3f_callee
    emu_glTexCoord2f_callee["emu_glTexCoord2f"]
    SetTargetCoords -->|"call"| emu_glTexCoord2f_callee
    emu_glVertex3f_callee["emu_glVertex3f"]
    SetTargetCoords -->|"call"| emu_glVertex3f_callee
    emu_glTexCoord2f_callee["emu_glTexCoord2f"]
    SetTargetCoords -->|"call"| emu_glTexCoord2f_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glVertex3f` | `—` | `0x3291f0` | `0x34edc8` | No | Yes | emu_glVertex3f |
| `emu_glTexCoord2f` | `—` | `0x32b2d0` | `0x34edd4` | No | Yes | emu_glTexCoord2f |
| `emu_glVertex3f` | `—` | `0x3291f0` | `0x34ede4` | No | Yes | emu_glVertex3f |
| `emu_glTexCoord2f` | `—` | `0x32b2d0` | `0x34edf0` | No | Yes | emu_glTexCoord2f |
| `emu_glVertex3f` | `—` | `0x3291f0` | `0x34ee00` | No | Yes | emu_glVertex3f |
| `emu_glTexCoord2f` | `—` | `0x32b2d0` | `0x34ee0c` | No | Yes | emu_glTexCoord2f |
| `emu_glVertex3f` | `—` | `0x3291f0` | `0x34ee1c` | No | Yes | emu_glVertex3f |
| `emu_glTexCoord2f` | `—` | `0x32b2d0` | `0x34ee34` | No | Yes | emu_glTexCoord2f |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8676e8` | — | — | INDIRECTION | No | Yes |
| `0x88a828` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | SetTargetCoords | — | WRITE | Yes | Yes |
