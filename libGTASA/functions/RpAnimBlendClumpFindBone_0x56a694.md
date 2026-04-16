# Function: `RpAnimBlendClumpFindBone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56a694` |
| **Signature** | `AnimBlendFrameData * RpAnimBlendClumpFindBone(RpClump * pClump, uint32 boneTag)` |
| **Return Type** | `AnimBlendFrameData *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x56a694` .. `0x56a6d7` |

## Function Metadata

**Comment:**

RpAnimBlendClump.cpp:168
DWARF DIE: 85b5a4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56a694
 * Signature: AnimBlendFrameData * RpAnimBlendClumpFindBone(RpClump * pClump, uint32 boneTag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ForAllFrames @ 0x328900 | CAnimBlendClumpData
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: RpClump * | RpClump
 */

/* RpAnimBlendClump.cpp:168
   DWARF DIE: 85b5a4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

AnimBlendFrameData * RpAnimBlendClumpFindBone(RpClump *pClump,uint32 boneTag)

{
                    /* Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???] */
  pFrameDataFound = (AnimBlendFrameData *)0x0;
  CAnimBlendClumpData::ForAllFrames
            (*(CAnimBlendClumpData **)(&(pClump->object).type + ClumpOffset),FrameFindByBoneCB,
             (void *)(ulong)boneTag);
  return pFrameDataFound;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56a6a8` | **INT_ZEXT** | `(unique, 0x10000031, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x56a6a8` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 2 | `0x56a6b4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x56a6bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000039, 8)` | Load value from memory address |
| 4 | `0x56a6bc` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x56a6bc` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x56a6bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x56a6bc` | **CAST** | `(unique, 0x10000039, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 8 | `0x56a6c0` | **COPY** | `(ram, 0xca9630, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x56a6c4` | **CALL** | `` | `(ram, 0x328900, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (...` | Direct function call |
| 10 | `0x56a6c4` | **INDIRECT** | `(ram, 0xca9630, 8)` | `(ram, 0xca9630, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x56a6c4` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x56a6c4` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x56a6d8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x56a6c8` | **COPY** | `(register, 0x4000, 8)` | `(ram, 0xca9630, 8)` | Direct copy/assignment of a value |
| 14 | `0x56a6d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 15 | `0x56a6d4` | **COPY** | `(ram, 0xca9630, 8)` | `(ram, 0xca9630, 8)` | Direct copy/assignment of a value |
| 16 | `0x56a6d4` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| boneTag | (register, 0x4008, 4) | ? | — | 19 | 19 | 0 |
| pClump | (register, 0x4000, 8) | ? | — | 78 | 78 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| boneTag | typedef uint32 dword | 1 |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pClump | RpClump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56a694 | — |
| stmt_0 | StmtNode | assignment | 0x56a6a8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000031, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x56a6a8 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (unique, 0x10000031, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56a6b4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_6 | StmtNode | load | 0x56a6bc | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000039, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56a6bc | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56a6bc | 5 |
| expr_11 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56a6bc | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x56a6bc | 7 |
| expr_15 | ExprNode | (unique, 0x10000039, 8) (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56a6c0 | 8 |
| expr_17 | ExprNode | (ram, 0xca9630, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x56a6c4 | 9 |
| expr_19 | ExprNode | None (ram, 0x328900, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (reg... | — | — |
| stmt_20 | StmtNode | assignment | 0x56a6c4 | 10 |
| expr_21 | ExprNode | (ram, 0xca9630, 8) (ram, 0xca9630, 8), (const, 0x29, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x56a6c4 | 11 |
| expr_23 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x29, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x56a6c4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x56a6d8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56a6c8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0xca9630, 8) | — | — |
| stmt_28 | StmtNode | return | 0x56a6d4 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56a6d4 | 15 |
| expr_31 | ExprNode | (ram, 0xca9630, 8) (ram, 0xca9630, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56a6d4 | 16 |
| expr_33 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56a6a8 | (unique, 0x10000031, 8) = int_zext((register, 0x4008, 4)) | (unique, 0x10000031, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x56a6a8 | (register, 0x4010, 8) = cast((unique, 0x10000031, 8)) | (register, 0x4010, 8) | (unique, 0x10000031, 8) | inferred |
| 2 | 0x56a6b4 | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 3 | 0x56a6bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000039, 8) | exact |
| 4 | 0x56a6bc | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x56a6bc | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 6 | 0x56a6bc | (unique, 0xe300, 8) = ptradd((unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 7 | 0x56a6bc | (unique, 0x10000039, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000039, 8) | (unique, 0xe300, 8) | inferred |
| 8 | 0x56a6c0 | (ram, 0xca9630, 8) = copy((const, 0x0, 8)) | (ram, 0xca9630, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x56a6c4 | (ram, 0x328900, 8)((register, 0x4000, 8), (unique, 0x10000009, 8), (register, 0x4010, 8)) |  | (ram, 0x328900, 8), (register, 0x4000, 8), (unique, 0x10000009, 8),... | inferred |
| 10 | 0x56a6c4 | (ram, 0xca9630, 8) = indirect((ram, 0xca9630, 8), (const, 0x29, 4)) | (ram, 0xca9630, 8) | (ram, 0xca9630, 8), (const, 0x29, 4) | inferred |
| 11 | 0x56a6c4 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x29, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x29, 4) | inferred |
| 12 | 0x56a6c4 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x56a6d8, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x56a6d8, 8) | inferred |
| 13 | 0x56a6c8 | (register, 0x4000, 8) = copy((ram, 0xca9630, 8)) | (register, 0x4000, 8) | (ram, 0xca9630, 8) | inferred |
| 14 | 0x56a6d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x56a6d4 | (ram, 0xca9630, 8) = copy((ram, 0xca9630, 8)) | (ram, 0xca9630, 8) | (ram, 0xca9630, 8) | inferred |
| 16 | 0x56a6d4 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56a694\n0x56a6d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56a694 | 0x56a6d4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56a694\n0x56a6d7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56a694 | 0x56a6d7 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | boneTag | typedef uint32 dword |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328900, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendClumpFindBone["RpAnimBlendClumpFindBone"]
    RpAnimBlendClumpFindBone_caller["RpAnimBlendClumpFindBone"]
    RpAnimBlendClumpFindBone_caller --> RpAnimBlendClumpFindBone
    ForAllFrames_callee["ForAllFrames"]
    RpAnimBlendClumpFindBone -->|"call"| ForAllFrames_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAnimBlendClumpFindBone` | `—` | `0x32c170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ForAllFrames` | `CAnimBlendClumpData` | `0x328900` | `0x56a6c4` | No | Yes | ForAllFrames |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947168` | — | — | DATA | No | Yes |
| `0x32c17c` | RpAnimBlendClumpFindBone | — | COMPUTED_CALL | Yes | Yes |
| `0x8760e8` | — | — | INDIRECTION | No | Yes |
| `0x8c6198` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpAnimBlendClumpFindBone | — | WRITE | Yes | Yes |
