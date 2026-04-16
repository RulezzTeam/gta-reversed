# Function: `_GLOBAL__sub_I_EmuImmRendering.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331aac` |
| **Signature** | `void _GLOBAL__sub_I_EmuImmRendering.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x331aac` .. `0x331ae3` |

## Function Metadata

**Comment:**

DWARF DIE: 40f0d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331aac
 * Signature: void _GLOBAL__sub_I_EmuImmRendering.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * TYPE: undefined1[16] | undefined1[16
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 40f0d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_EmuImmRendering_cpp(void)

{
  undefined1[16] auVar1 [16];
  
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void RQVertexBufferDescription(RQVertexBufferDescription *
                       this)
                       Begin: inline void RQVertexAttributeDescription(RQVertexAttributeDescription
                       * this) */
                    /* Begin: inline void __cxx_global_var_init.1(void)
                       Begin: inline void RQVector(RQVector * this, float withX, float withY, float
                       withZ, float withW) */
  auVar1 = NEON_fmov(0x3f800000,4);
  desc.attributes[0].enabled = false;
  desc.attributes[1].enabled = false;
  desc.attributes[2].enabled = false;
  desc.attributes[3].enabled = false;
  desc.attributes[4].enabled = false;
  desc.attributes[5].enabled = false;
  desc.attributes[6].enabled = false;
  GlobalColor.field_0._8_8_ = auVar1._8_8_;
  GlobalColor.field_0._0_8_ = auVar1._0_8_;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x331abc` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x331ac0` | **COPY** | `(ram, 0x990260, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x331ac4` | **COPY** | `(ram, 0x990274, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x331ac8` | **COPY** | `(ram, 0x990288, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x331acc` | **COPY** | `(ram, 0x99029c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x331ad0` | **COPY** | `(ram, 0x9902b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x331ad4` | **COPY** | `(ram, 0x9902c4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x331ad8` | **COPY** | `(ram, 0x9902d8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x331adc` | **COPY** | `(ram, 0x9902f4, 8)` | `(register, 0x5008, 8)` | Direct copy/assignment of a value |
| 9 | `0x331adc` | **COPY** | `(ram, 0x9902ec, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 10 | `0x331adc` | **SUBPIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x331adc` | **SUBPIECE** | `(register, 0x5008, 8)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x331ae0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x331ae0` | **COPY** | `(ram, 0x990260, 1)` | `(ram, 0x990260, 1)` | Direct copy/assignment of a value |
| 14 | `0x331ae0` | **COPY** | `(ram, 0x990274, 1)` | `(ram, 0x990274, 1)` | Direct copy/assignment of a value |
| 15 | `0x331ae0` | **COPY** | `(ram, 0x990288, 1)` | `(ram, 0x990288, 1)` | Direct copy/assignment of a value |
| 16 | `0x331ae0` | **COPY** | `(ram, 0x99029c, 1)` | `(ram, 0x99029c, 1)` | Direct copy/assignment of a value |
| 17 | `0x331ae0` | **COPY** | `(ram, 0x9902b0, 1)` | `(ram, 0x9902b0, 1)` | Direct copy/assignment of a value |
| 18 | `0x331ae0` | **COPY** | `(ram, 0x9902c4, 1)` | `(ram, 0x9902c4, 1)` | Direct copy/assignment of a value |
| 19 | `0x331ae0` | **COPY** | `(ram, 0x9902d8, 1)` | `(ram, 0x9902d8, 1)` | Direct copy/assignment of a value |
| 20 | `0x331ae0` | **COPY** | `(ram, 0x9902ec, 8)` | `(ram, 0x9902ec, 8)` | Direct copy/assignment of a value |
| 21 | `0x331ae0` | **COPY** | `(ram, 0x9902f4, 8)` | `(ram, 0x9902f4, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| auVar1 | (register, 0x5000, 16) | ? | — | 9 | 54 | 45 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331aac | — |
| stmt_0 | StmtNode | call | 0x331abc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 16) (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x331ac0 | 1 |
| expr_3 | ExprNode | (ram, 0x990260, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x331ac4 | 2 |
| expr_5 | ExprNode | (ram, 0x990274, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x331ac8 | 3 |
| expr_7 | ExprNode | (ram, 0x990288, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x331acc | 4 |
| expr_9 | ExprNode | (ram, 0x99029c, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x331ad0 | 5 |
| expr_11 | ExprNode | (ram, 0x9902b0, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x331ad4 | 6 |
| expr_13 | ExprNode | (ram, 0x9902c4, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x331ad8 | 7 |
| expr_15 | ExprNode | (ram, 0x9902d8, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x331adc | 8 |
| expr_17 | ExprNode | (ram, 0x9902f4, 8) (register, 0x5008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x331adc | 9 |
| expr_19 | ExprNode | (ram, 0x9902ec, 8) (register, 0x5000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x331adc | 10 |
| expr_21 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x331adc | 11 |
| expr_23 | ExprNode | (register, 0x5008, 8) (register, 0x5000, 16), (const, 0x8, 4) | — | — |
| stmt_24 | StmtNode | return | 0x331ae0 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x331ae0 | 13 |
| expr_27 | ExprNode | (ram, 0x990260, 1) (ram, 0x990260, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x331ae0 | 14 |
| expr_29 | ExprNode | (ram, 0x990274, 1) (ram, 0x990274, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x331ae0 | 15 |
| expr_31 | ExprNode | (ram, 0x990288, 1) (ram, 0x990288, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x331ae0 | 16 |
| expr_33 | ExprNode | (ram, 0x99029c, 1) (ram, 0x99029c, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x331ae0 | 17 |
| expr_35 | ExprNode | (ram, 0x9902b0, 1) (ram, 0x9902b0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x331ae0 | 18 |
| expr_37 | ExprNode | (ram, 0x9902c4, 1) (ram, 0x9902c4, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x331ae0 | 19 |
| expr_39 | ExprNode | (ram, 0x9902d8, 1) (ram, 0x9902d8, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x331ae0 | 20 |
| expr_41 | ExprNode | (ram, 0x9902ec, 8) (ram, 0x9902ec, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x331ae0 | 21 |
| expr_43 | ExprNode | (ram, 0x9902f4, 8) (ram, 0x9902f4, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x331abc | (register, 0x5000, 16) = (const, 0xae, 4)((const, 0x3f800000, 4), (const, 0x4, 1)) | (register, 0x5000, 16) | (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | inferred |
| 1 | 0x331ac0 | (ram, 0x990260, 1) = copy((const, 0x0, 1)) | (ram, 0x990260, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x331ac4 | (ram, 0x990274, 1) = copy((const, 0x0, 1)) | (ram, 0x990274, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x331ac8 | (ram, 0x990288, 1) = copy((const, 0x0, 1)) | (ram, 0x990288, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x331acc | (ram, 0x99029c, 1) = copy((const, 0x0, 1)) | (ram, 0x99029c, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x331ad0 | (ram, 0x9902b0, 1) = copy((const, 0x0, 1)) | (ram, 0x9902b0, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x331ad4 | (ram, 0x9902c4, 1) = copy((const, 0x0, 1)) | (ram, 0x9902c4, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x331ad8 | (ram, 0x9902d8, 1) = copy((const, 0x0, 1)) | (ram, 0x9902d8, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x331adc | (ram, 0x9902f4, 8) = copy((register, 0x5008, 8)) | (ram, 0x9902f4, 8) | (register, 0x5008, 8) | inferred |
| 9 | 0x331adc | (ram, 0x9902ec, 8) = copy((register, 0x5000, 8)) | (ram, 0x9902ec, 8) | (register, 0x5000, 8) | inferred |
| 10 | 0x331adc | (register, 0x5000, 8) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 8) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 11 | 0x331adc | (register, 0x5008, 8) = subpiece((register, 0x5000, 16), (const, 0x8, 4)) | (register, 0x5008, 8) | (register, 0x5000, 16), (const, 0x8, 4) | inferred |
| 12 | 0x331ae0 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x331ae0 | (ram, 0x990260, 1) = copy((ram, 0x990260, 1)) | (ram, 0x990260, 1) | (ram, 0x990260, 1) | inferred |
| 14 | 0x331ae0 | (ram, 0x990274, 1) = copy((ram, 0x990274, 1)) | (ram, 0x990274, 1) | (ram, 0x990274, 1) | inferred |
| 15 | 0x331ae0 | (ram, 0x990288, 1) = copy((ram, 0x990288, 1)) | (ram, 0x990288, 1) | (ram, 0x990288, 1) | inferred |
| 16 | 0x331ae0 | (ram, 0x99029c, 1) = copy((ram, 0x99029c, 1)) | (ram, 0x99029c, 1) | (ram, 0x99029c, 1) | inferred |
| 17 | 0x331ae0 | (ram, 0x9902b0, 1) = copy((ram, 0x9902b0, 1)) | (ram, 0x9902b0, 1) | (ram, 0x9902b0, 1) | inferred |
| 18 | 0x331ae0 | (ram, 0x9902c4, 1) = copy((ram, 0x9902c4, 1)) | (ram, 0x9902c4, 1) | (ram, 0x9902c4, 1) | inferred |
| 19 | 0x331ae0 | (ram, 0x9902d8, 1) = copy((ram, 0x9902d8, 1)) | (ram, 0x9902d8, 1) | (ram, 0x9902d8, 1) | inferred |
| 20 | 0x331ae0 | (ram, 0x9902ec, 8) = copy((ram, 0x9902ec, 8)) | (ram, 0x9902ec, 8) | (ram, 0x9902ec, 8) | inferred |
| 21 | 0x331ae0 | (ram, 0x9902f4, 8) = copy((ram, 0x9902f4, 8)) | (ram, 0x9902f4, 8) | (ram, 0x9902f4, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331aac\n0x331ae0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331aac | 0x331ae0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331aac\n0x331ae3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331aac | 0x331ae3 | 14 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xae, 4) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_EmuImmRendering_cpp["_GLOBAL__sub_I_EmuImmRendering.cpp"]
    None_callee[""]
    _GLOBAL__sub_I_EmuImmRendering_cpp -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x331abc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921958` | — | — | DATA | No | Yes |
| `0x866718` | — | — | INDIRECTION | No | Yes |
| `0x88a170` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | _GLOBAL__sub_I_EmuImmRendering.cpp | — | DATA | Yes | Yes |
