# Function: `RpLightDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3be210` |
| **Signature** | `RwBool RpLightDestroy(RpLight * light)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x3be210` .. `0x3be26b` |

## Function Metadata

**Comment:**

balight.cpp:1146
DWARF DIE: 1b4e61
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3be210
 * Signature: RwBool RpLightDestroy(RpLight * light)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryDeInitObject @ 0x3299a0 | (global)
 * CALLEE: _rwObjectHasFrameReleaseFrame @ 0x3236b0 | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * TYPE: RpLight * | RpLight
 */

/* balight.cpp:1146
   DWARF DIE: 1b4e61
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RpLightDestroy(RpLight *light)

{
  _rwPluginRegistryDeInitObject(&lightTKList,light);
  _rwObjectHasFrameReleaseFrame(light);
  (**(code **)((long)RwEngineInstance + 0x270))
            (*(undefined8 *)((long)RwEngineInstance + (long)_ZL11lightModule_0),light);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3be22c` | **CALL** | `` | `(ram, 0x3299a0, 8), (unique, 0x1000001b, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3be22c` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3be22c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3be22c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x95bee0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3be234` | **CALL** | `` | `(ram, 0x3236b0, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x3be234` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3be234` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3be244` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b160, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x3be250` | **INT_ADD** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000023, 8), (const, 0x270, 8)` | Integer addition |
| 9 | `0x3be250` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x3be250` | **CAST** | `(unique, 0x10000023, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 11 | `0x3be250` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 12 | `0x3be254` | **INT_ADD** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (register, 0x4048, 8)` | Integer addition |
| 13 | `0x3be254` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x3be254` | **CAST** | `(unique, 0x10000033, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 15 | `0x3be254` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 16 | `0x3be258` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x3be258` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3be258` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3be268` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 20 | `0x3be268` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 21 | `0x3be268` | **COPY** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4)` | Direct copy/assignment of a value |
| 22 | `0x3be268` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| light | (register, 0x4000, 8) | ? | — | 27 | 50 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| light | RpLight * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3be210 | — |
| stmt_0 | StmtNode | call | 0x3be22c | 0 |
| expr_1 | ExprNode | None (ram, 0x3299a0, 8), (unique, 0x1000001b, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3be22c | 1 |
| expr_3 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x1b, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3be22c | 2 |
| expr_5 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3be22c | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x95bee0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x3be234 | 4 |
| expr_9 | ExprNode | None (ram, 0x3236b0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3be234 | 5 |
| expr_11 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x1e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3be234 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3be244 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (ram, 0x99b160, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3be250 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000023, 8), (const, 0x270, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3be250 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3be250 | 10 |
| expr_21 | ExprNode | (unique, 0x10000023, 8) (ram, 0x99a358, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3be250 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3be254 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3be254 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3be254 | 14 |
| expr_29 | ExprNode | (unique, 0x10000033, 8) (ram, 0x99a358, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3be254 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_32 | StmtNode | call | 0x3be258 | 16 |
| expr_33 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3be258 | 17 |
| expr_35 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3be258 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x32, 4) | — | — |
| stmt_38 | StmtNode | return | 0x3be268 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3be268 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3be268 | 21 |
| expr_43 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3be268 | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3be22c | (ram, 0x3299a0, 8)((unique, 0x1000001b, 8), (register, 0x4000, 8)) |  | (ram, 0x3299a0, 8), (unique, 0x1000001b, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3be22c | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x1b, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x1b, 4) | inferred |
| 2 | 0x3be22c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1b, 4) | inferred |
| 3 | 0x3be22c | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x95bee0, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x95bee0, 8) | inferred |
| 4 | 0x3be234 | (ram, 0x3236b0, 8)((register, 0x4000, 8)) |  | (ram, 0x3236b0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x3be234 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x1e, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x1e, 4) | inferred |
| 6 | 0x3be234 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e, 4) | inferred |
| 7 | 0x3be244 | (register, 0x4048, 8) = int_sext((ram, 0x99b160, 4)) | (register, 0x4048, 8) | (ram, 0x99b160, 4) | inferred |
| 8 | 0x3be250 | (unique, 0x1000002b, 8) = (unique, 0x10000023, 8) + (const, 0x270, 8) | (unique, 0x1000002b, 8) | (unique, 0x10000023, 8), (const, 0x270, 8) | exact |
| 9 | 0x3be250 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x3be250 | (unique, 0x10000023, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000023, 8) | (ram, 0x99a358, 8) | inferred |
| 11 | 0x3be250 | (unique, 0xc200, 8) = cast((unique, 0x1000002b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002b, 8) | inferred |
| 12 | 0x3be254 | (unique, 0x1000003b, 8) = (unique, 0x10000033, 8) + (register, 0x4048, 8) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (register, 0x4048, 8) | exact |
| 13 | 0x3be254 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x3be254 | (unique, 0x10000033, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000033, 8) | (ram, 0x99a358, 8) | inferred |
| 15 | 0x3be254 | (unique, 0xe300, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003b, 8) | inferred |
| 16 | 0x3be258 | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x3be258 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x32, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x32, 4) | inferred |
| 18 | 0x3be258 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x32, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x32, 4) | inferred |
| 19 | 0x3be268 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 20 | 0x3be268 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 21 | 0x3be268 | (ram, 0x99b160, 4) = copy((ram, 0x99b160, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4) | inferred |
| 22 | 0x3be268 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3be210\n0x3be268"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3be210 | 0x3be268 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3be210\n0x3be26b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3be210 | 0x3be26b | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | light | RpLight * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3299a0, 8) |
| call_arg | callee: (ram, 0x3236b0, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpLightDestroy["RpLightDestroy"]
    RpLightDestroy_caller["RpLightDestroy"]
    RpLightDestroy_caller --> RpLightDestroy
    _rwPluginRegistryDeInitObject_callee["_rwPluginRegistryDeInitObject"]
    RpLightDestroy -->|"call"| _rwPluginRegistryDeInitObject_callee
    _rwObjectHasFrameReleaseFrame_callee["_rwObjectHasFrameReleaseFrame"]
    RpLightDestroy -->|"call"| _rwObjectHasFrameReleaseFrame_callee
    None_callee[""]
    RpLightDestroy --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpLightDestroy` | `—` | `0x31f270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryDeInitObject` | `—` | `0x3299a0` | `0x3be22c` | No | Yes | _rwPluginRegistryDeInitObject |
| `_rwObjectHasFrameReleaseFrame` | `—` | `0x3236b0` | `0x3be234` | No | Yes | _rwObjectHasFrameReleaseFrame |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3be258` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9409e8` | — | — | DATA | No | Yes |
| `0x31f27c` | RpLightDestroy | — | COMPUTED_CALL | Yes | Yes |
| `0x86b038` | — | — | INDIRECTION | No | Yes |
| `0x898b60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpLightDestroy | — | WRITE | Yes | Yes |
