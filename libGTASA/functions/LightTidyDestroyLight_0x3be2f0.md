# Function: `LightTidyDestroyLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3be2f0` |
| **Signature** | `void LightTidyDestroyLight(void * object, void * data)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x3be2f0` .. `0x3be343` |

## Function Metadata

**Comment:**

balight.cpp:95
DWARF DIE: 1b4f16
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3be2f0
 * Signature: void LightTidyDestroyLight(void * object, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryDeInitObject @ 0x3299a0 | (global)
 * CALLEE: _rwObjectHasFrameReleaseFrame @ 0x3236b0 | (global)
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: void * | void
 */

/* balight.cpp:95
   DWARF DIE: 1b4f16
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void LightTidyDestroyLight(void *object,void *data)

{
                    /* Begin: inline RwBool RpLightDestroy(RpLight * light) */
  _rwPluginRegistryDeInitObject(&lightTKList,object);
  _rwObjectHasFrameReleaseFrame(object);
                    /* WARNING: Could not recover jumptable at 0x003be340. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((long)RwEngineInstance + 0x270))
            (*(undefined8 *)((long)RwEngineInstance + (long)_ZL11lightModule_0),object);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3be30c` | **CALL** | `` | `(ram, 0x3299a0, 8), (unique, 0x1000001b, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3be30c` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3be30c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3be30c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x95bee0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3be314` | **CALL** | `` | `(ram, 0x3236b0, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x3be314` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3be314` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3be324` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b160, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x3be334` | **INT_ADD** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000023, 8), (const, 0x270, 8)` | Integer addition |
| 9 | `0x3be334` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x3be334` | **CAST** | `(unique, 0x10000023, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 11 | `0x3be334` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 12 | `0x3be338` | **INT_ADD** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (register, 0x4048, 8)` | Integer addition |
| 13 | `0x3be338` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x3be338` | **CAST** | `(unique, 0x10000033, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 15 | `0x3be338` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 16 | `0x3be340` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x3be340` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 18 | `0x3be340` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3be340` | **COPY** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4)` | Direct copy/assignment of a value |
| 20 | `0x3be340` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3be340` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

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
| object | (register, 0x4000, 8) | ? | — | 27 | 58 | 31 |
| data | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| data | void * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3be2f0 | — |
| stmt_0 | StmtNode | call | 0x3be30c | 0 |
| expr_1 | ExprNode | None (ram, 0x3299a0, 8), (unique, 0x1000001b, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3be30c | 1 |
| expr_3 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x1b, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3be30c | 2 |
| expr_5 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3be30c | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x95bee0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x3be314 | 4 |
| expr_9 | ExprNode | None (ram, 0x3236b0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3be314 | 5 |
| expr_11 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x1e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3be314 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3be324 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (ram, 0x99b160, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3be334 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000023, 8), (const, 0x270, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3be334 | 9 |
| expr_19 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3be334 | 10 |
| expr_21 | ExprNode | (unique, 0x10000023, 8) (ram, 0x99a358, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3be334 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3be338 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3be338 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3be338 | 14 |
| expr_29 | ExprNode | (unique, 0x10000033, 8) (ram, 0x99a358, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3be338 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_32 | StmtNode | call | 0x3be340 | 16 |
| expr_33 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | return | 0x3be340 | 17 |
| expr_35 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3be340 | 18 |
| expr_37 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x3a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3be340 | 19 |
| expr_39 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3be340 | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3be340 | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3be30c | (ram, 0x3299a0, 8)((unique, 0x1000001b, 8), (register, 0x4000, 8)) |  | (ram, 0x3299a0, 8), (unique, 0x1000001b, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3be30c | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x1b, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x1b, 4) | inferred |
| 2 | 0x3be30c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1b, 4) | inferred |
| 3 | 0x3be30c | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x95bee0, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x95bee0, 8) | inferred |
| 4 | 0x3be314 | (ram, 0x3236b0, 8)((register, 0x4000, 8)) |  | (ram, 0x3236b0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x3be314 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x1e, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x1e, 4) | inferred |
| 6 | 0x3be314 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e, 4) | inferred |
| 7 | 0x3be324 | (register, 0x4048, 8) = int_sext((ram, 0x99b160, 4)) | (register, 0x4048, 8) | (ram, 0x99b160, 4) | inferred |
| 8 | 0x3be334 | (unique, 0x1000002b, 8) = (unique, 0x10000023, 8) + (const, 0x270, 8) | (unique, 0x1000002b, 8) | (unique, 0x10000023, 8), (const, 0x270, 8) | exact |
| 9 | 0x3be334 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x3be334 | (unique, 0x10000023, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000023, 8) | (ram, 0x99a358, 8) | inferred |
| 11 | 0x3be334 | (unique, 0xc200, 8) = cast((unique, 0x1000002b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002b, 8) | inferred |
| 12 | 0x3be338 | (unique, 0x1000003b, 8) = (unique, 0x10000033, 8) + (register, 0x4048, 8) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (register, 0x4048, 8) | exact |
| 13 | 0x3be338 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x3be338 | (unique, 0x10000033, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000033, 8) | (ram, 0x99a358, 8) | inferred |
| 15 | 0x3be338 | (unique, 0xe300, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003b, 8) | inferred |
| 16 | 0x3be340 | (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x3be340 | return  |  | (const, 0x1, 4) | inferred |
| 18 | 0x3be340 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x3a, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x3a, 4) | inferred |
| 19 | 0x3be340 | (ram, 0x99b160, 4) = copy((ram, 0x99b160, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4) | inferred |
| 20 | 0x3be340 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3a, 4) | inferred |
| 21 | 0x3be340 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3be2f0\n0x3be340"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3be2f0 | 0x3be340 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3be2f0\n0x3be343"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3be2f0 | 0x3be343 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3299a0, 8) |
| call_arg | callee: (ram, 0x3236b0, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LightTidyDestroyLight["LightTidyDestroyLight"]
    _rwPluginRegistryDeInitObject_callee["_rwPluginRegistryDeInitObject"]
    LightTidyDestroyLight -->|"call"| _rwPluginRegistryDeInitObject_callee
    _rwObjectHasFrameReleaseFrame_callee["_rwObjectHasFrameReleaseFrame"]
    LightTidyDestroyLight -->|"call"| _rwObjectHasFrameReleaseFrame_callee
    None_callee[""]
    LightTidyDestroyLight --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryDeInitObject` | `—` | `0x3299a0` | `0x3be30c` | No | Yes | _rwPluginRegistryDeInitObject |
| `_rwObjectHasFrameReleaseFrame` | `—` | `0x3236b0` | `0x3be314` | No | Yes | _rwObjectHasFrameReleaseFrame |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x3be340` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b050` | — | — | INDIRECTION | No | Yes |
| `0x898bb8` | — | — | DATA | No | Yes |
| `0x3be29c` | _rpLightClose | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | LightTidyDestroyLight | — | WRITE | Yes | Yes |
