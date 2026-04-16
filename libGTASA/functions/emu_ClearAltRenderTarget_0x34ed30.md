# Function: `emu_ClearAltRenderTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34ed30` |
| **Signature** | `void emu_ClearAltRenderTarget(float r, float g, float b)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x34ed30` .. `0x34ed9b` |

## Function Metadata

**Comment:**

EmuRenderTarget.cpp:167
DWARF DIE: 50ede
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34ed30
 * Signature: void emu_ClearAltRenderTarget(float r, float g, float b)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Select @ 0x324f70 | RQRenderTarget
 * CALLEE: Clear @ 0x328190 | RQRenderTarget
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

/* EmuRenderTarget.cpp:167
   DWARF DIE: 50ede
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_ClearAltRenderTarget(float r,float g,float b)

{
  float local_40;
  float fStack_3c;
  float local_38;
  uint local_34;
  
                    /* Unresolved local var: float[4] color@[DW_OP_breg31(sp): 0] */
  RQRenderTarget::Select(backTarget,true);
  local_34 = 0x3f800000;
  local_40 = r;
  fStack_3c = g;
  local_38 = b;
  RQRenderTarget::Clear(1,&local_40,0.0,0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34ed30` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x34ed60` | **CALL** | `` | `(ram, 0x324f70, 8), (ram, 0x991018, 8), (const, 0x1, 1)` | Direct function call |
| 2 | `0x34ed60` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x34ed80` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 4 | `0x34ed84` | **CALL** | `` | `(ram, 0x328190, 8), (const, 0x1, 4), (register, 0x8, 8), (const, 0x0,...` | Direct function call |
| 5 | `0x34ed84` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000003a, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x34ed84` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000003e, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x34ed84` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000042, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x34ed84` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x34ed84` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x34ed84` | **COPY** | `(unique, 0x1000003a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 11 | `0x34ed84` | **COPY** | `(unique, 0x1000003e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 12 | `0x34ed84` | **COPY** | `(unique, 0x10000042, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 13 | `0x34ed98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x34ed98` | **COPY** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| r | (register, 0x5000, 4) | ? | — | 193 | 193 | 0 |
| g | (register, 0x5020, 4) | ? | — | 194 | 194 | 0 |
| b | (register, 0x5040, 4) | ? | — | 195 | 195 | 0 |
| local_38 | (unique, 0x10000042, 4) | ? | — | 176 | 195 | 19 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 176 | 176 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 57 | 178 | 121 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 178 | 178 | 0 |
| local_40 | (unique, 0x1000003a, 4) | ? | — | 172 | 193 | 21 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 172 | 172 | 0 |
| fStack_3c | (unique, 0x1000003e, 4) | ? | — | 174 | 194 | 20 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 174 | 174 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| r | float | 1 |
| g | float | 1 |
| b | float | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 15

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34ed30 | — |
| stmt_0 | StmtNode | assignment | 0x34ed30 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x34ed60 | 1 |
| expr_3 | ExprNode | None (ram, 0x324f70, 8), (ram, 0x991018, 8), (const, 0x1, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x34ed60 | 2 |
| expr_5 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x24, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x34ed80 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0x3f800000, 4) | — | — |
| stmt_8 | StmtNode | call | 0x34ed84 | 4 |
| expr_9 | ExprNode | None (ram, 0x328190, 8), (const, 0x1, 4), (register, 0x8, 8), (const, 0x0, 4)... | — | — |
| stmt_10 | StmtNode | assignment | 0x34ed84 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc0, 4) (unique, 0x1000003a, 4), (const, 0x3b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34ed84 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x1000003e, 4), (const, 0x3b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x34ed84 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x10000042, 4), (const, 0x3b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x34ed84 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x3b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x34ed84 | 9 |
| expr_19 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x3b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34ed84 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003a, 4) (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34ed84 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003e, 4) (register, 0x5020, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x34ed84 | 12 |
| expr_25 | ExprNode | (unique, 0x10000042, 4) (register, 0x5040, 4) | — | — |
| stmt_26 | StmtNode | return | 0x34ed98 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x34ed98 | 14 |
| expr_29 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34ed30 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x34ed60 | (ram, 0x324f70, 8)((ram, 0x991018, 8), (const, 0x1, 1)) |  | (ram, 0x324f70, 8), (ram, 0x991018, 8), (const, 0x1, 1) | inferred |
| 2 | 0x34ed60 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x24, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x24, 4) | inferred |
| 3 | 0x34ed80 | (stack, 0xffffffffffffffcc, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0x3f800000, 4) | inferred |
| 4 | 0x34ed84 | (ram, 0x328190, 8)((const, 0x1, 4), (register, 0x8, 8), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x328190, 8), (const, 0x1, 4), (register, 0x8, 8), (const, 0x... | inferred |
| 5 | 0x34ed84 | (stack, 0xffffffffffffffc0, 4) = indirect((unique, 0x1000003a, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x1000003a, 4), (const, 0x3b, 4) | inferred |
| 6 | 0x34ed84 | (stack, 0xffffffffffffffc4, 4) = indirect((unique, 0x1000003e, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x1000003e, 4), (const, 0x3b, 4) | inferred |
| 7 | 0x34ed84 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x10000042, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x10000042, 4), (const, 0x3b, 4) | inferred |
| 8 | 0x34ed84 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x3b, 4) | inferred |
| 9 | 0x34ed84 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x3b, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x3b, 4) | inferred |
| 10 | 0x34ed84 | (unique, 0x1000003a, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000003a, 4) | (register, 0x5000, 4) | inferred |
| 11 | 0x34ed84 | (unique, 0x1000003e, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000003e, 4) | (register, 0x5020, 4) | inferred |
| 12 | 0x34ed84 | (unique, 0x10000042, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000042, 4) | (register, 0x5040, 4) | inferred |
| 13 | 0x34ed98 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x34ed98 | (ram, 0x991018, 8) = copy((ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34ed30\n0x34ed98"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34ed30 | 0x34ed98 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34ed30\n0x34ed9b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34ed30 | 0x34ed9b | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | r | float |
| parameter | g | float |
| parameter | b | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324f70, 8) |
| call_arg | callee: (ram, 0x328190, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_ClearAltRenderTarget["emu_ClearAltRenderTarget"]
    Select_callee["Select"]
    emu_ClearAltRenderTarget -->|"call"| Select_callee
    Clear_callee["Clear"]
    emu_ClearAltRenderTarget -->|"call"| Clear_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Select` | `RQRenderTarget` | `0x324f70` | `0x34ed60` | No | Yes | Select |
| `Clear` | `RQRenderTarget` | `0x328190` | `0x34ed84` | No | Yes | Clear |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8676e0` | — | — | INDIRECTION | No | Yes |
| `0x88a800` | — | — | DATA | No | Yes |
