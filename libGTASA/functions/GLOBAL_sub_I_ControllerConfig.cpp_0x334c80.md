# Function: `_GLOBAL__sub_I_ControllerConfig.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x334c80` |
| **Signature** | `void _GLOBAL__sub_I_ControllerConfig.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x334c80` .. `0x334cd3` |

## Function Metadata

**Comment:**

DWARF DIE: 9980bf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x334c80
 * Signature: void _GLOBAL__sub_I_ControllerConfig.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: MakeControllerActionsBlank @ 0x326fc0 | CControllerConfigManager
 * CALLEE: InitDefaultControlConfiguration @ 0x32a3f0 | CControllerConfigManager
 * CALLEE: InitialiseControllerActionNameArray @ 0x32d530 | CControllerConfigManager
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 9980bf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_ControllerConfig_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void CControllerConfigManager(CControllerConfigManager * this)
                       Begin: inline void CControllerConfig(CControllerConfig * this) */
  memset(ControlsManager.ConfigurationForAction,0,0x16c0);
  ControlsManager.m_bJoyJustInitialised = false;
  ControlsManager.MouseFoundInitSet = false;
  CControllerConfigManager::MakeControllerActionsBlank(&ControlsManager);
  CControllerConfigManager::InitDefaultControlConfiguration(&ControlsManager);
  CControllerConfigManager::InitialiseControllerActionNameArray(&ControlsManager);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x334ca4` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000044, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 1 | `0x334ca4` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x334ca4` | **INDIRECT** | `(ram, 0xcc0c08, 1)` | `(ram, 0xcc0c08, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x334ca4` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x334ca4` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x1000003c, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x334cb0` | **COPY** | `(ram, 0xcbbc28, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x334cb4` | **COPY** | `(ram, 0xcc0c08, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x334cb8` | **CALL** | `` | `(ram, 0x326fc0, 8), (unique, 0x10000024, 8)` | Direct function call |
| 8 | `0x334cb8` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x334cb8` | **INDIRECT** | `(ram, 0xcc0c08, 1)` | `(ram, 0xcc0c08, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x334cb8` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x334cc0` | **CALL** | `` | `(ram, 0x32a3f0, 8), (unique, 0x1000002c, 8)` | Direct function call |
| 12 | `0x334cc0` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x334cc0` | **INDIRECT** | `(ram, 0xcc0c08, 1)` | `(ram, 0xcc0c08, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x334cc0` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x334cd0` | **CALL** | `` | `(ram, 0x32d530, 8), (unique, 0x10000034, 8)` | Direct function call |
| 16 | `0x334cd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x334cd0` | **INDIRECT** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x334cd0` | **COPY** | `(ram, 0xcbbc28, 1)` | `(ram, 0xcbbc28, 1)` | Direct copy/assignment of a value |
| 19 | `0x334cd0` | **INDIRECT** | `(ram, 0xcc0c08, 1)` | `(ram, 0xcc0c08, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x334cd0` | **COPY** | `(ram, 0xcc0c08, 1)` | `(ram, 0xcc0c08, 1)` | Direct copy/assignment of a value |
| 21 | `0x334cd0` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x334c80 | — |
| stmt_0 | StmtNode | call | 0x334ca4 | 0 |
| expr_1 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000044, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x334ca4 | 1 |
| expr_3 | ExprNode | (ram, 0xcbbc28, 1) (ram, 0xcbbc28, 1), (const, 0x1f, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x334ca4 | 2 |
| expr_5 | ExprNode | (ram, 0xcc0c08, 1) (ram, 0xcc0c08, 1), (const, 0x1f, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x334ca4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x334ca4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000003c, 8), (const, 0x3910, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x334cb0 | 5 |
| expr_11 | ExprNode | (ram, 0xcbbc28, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x334cb4 | 6 |
| expr_13 | ExprNode | (ram, 0xcc0c08, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | call | 0x334cb8 | 7 |
| expr_15 | ExprNode | None (ram, 0x326fc0, 8), (unique, 0x10000024, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x334cb8 | 8 |
| expr_17 | ExprNode | (ram, 0xcbbc28, 1) (ram, 0xcbbc28, 1), (const, 0x2e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x334cb8 | 9 |
| expr_19 | ExprNode | (ram, 0xcc0c08, 1) (ram, 0xcc0c08, 1), (const, 0x2e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x334cb8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_22 | StmtNode | call | 0x334cc0 | 11 |
| expr_23 | ExprNode | None (ram, 0x32a3f0, 8), (unique, 0x1000002c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x334cc0 | 12 |
| expr_25 | ExprNode | (ram, 0xcbbc28, 1) (ram, 0xcbbc28, 1), (const, 0x31, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x334cc0 | 13 |
| expr_27 | ExprNode | (ram, 0xcc0c08, 1) (ram, 0xcc0c08, 1), (const, 0x31, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x334cc0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_30 | StmtNode | call | 0x334cd0 | 15 |
| expr_31 | ExprNode | None (ram, 0x32d530, 8), (unique, 0x10000034, 8) | — | — |
| stmt_32 | StmtNode | return | 0x334cd0 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x334cd0 | 17 |
| expr_35 | ExprNode | (ram, 0xcbbc28, 1) (ram, 0xcbbc28, 1), (const, 0x3c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x334cd0 | 18 |
| expr_37 | ExprNode | (ram, 0xcbbc28, 1) (ram, 0xcbbc28, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x334cd0 | 19 |
| expr_39 | ExprNode | (ram, 0xcc0c08, 1) (ram, 0xcc0c08, 1), (const, 0x3c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x334cd0 | 20 |
| expr_41 | ExprNode | (ram, 0xcc0c08, 1) (ram, 0xcc0c08, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x334cd0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x334ca4 | (ram, 0x31fff0, 8)((unique, 0x10000044, 8), (const, 0x0, 4), (const, 0x16c0, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000044, 8), (const, 0x0, 4), (cons... | inferred |
| 1 | 0x334ca4 | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0x1f, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0x1f, 4) | inferred |
| 2 | 0x334ca4 | (ram, 0xcc0c08, 1) = indirect((ram, 0xcc0c08, 1), (const, 0x1f, 4)) | (ram, 0xcc0c08, 1) | (ram, 0xcc0c08, 1), (const, 0x1f, 4) | inferred |
| 3 | 0x334ca4 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 4 | 0x334ca4 | (unique, 0x10000044, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x3910, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000003c, 8), (const, 0x3910, 8) | inferred |
| 5 | 0x334cb0 | (ram, 0xcbbc28, 1) = copy((const, 0x0, 1)) | (ram, 0xcbbc28, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x334cb4 | (ram, 0xcc0c08, 1) = copy((const, 0x0, 1)) | (ram, 0xcc0c08, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x334cb8 | (ram, 0x326fc0, 8)((unique, 0x10000024, 8)) |  | (ram, 0x326fc0, 8), (unique, 0x10000024, 8) | inferred |
| 8 | 0x334cb8 | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0x2e, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0x2e, 4) | inferred |
| 9 | 0x334cb8 | (ram, 0xcc0c08, 1) = indirect((ram, 0xcc0c08, 1), (const, 0x2e, 4)) | (ram, 0xcc0c08, 1) | (ram, 0xcc0c08, 1), (const, 0x2e, 4) | inferred |
| 10 | 0x334cb8 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 11 | 0x334cc0 | (ram, 0x32a3f0, 8)((unique, 0x1000002c, 8)) |  | (ram, 0x32a3f0, 8), (unique, 0x1000002c, 8) | inferred |
| 12 | 0x334cc0 | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0x31, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0x31, 4) | inferred |
| 13 | 0x334cc0 | (ram, 0xcc0c08, 1) = indirect((ram, 0xcc0c08, 1), (const, 0x31, 4)) | (ram, 0xcc0c08, 1) | (ram, 0xcc0c08, 1), (const, 0x31, 4) | inferred |
| 14 | 0x334cc0 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 15 | 0x334cd0 | (ram, 0x32d530, 8)((unique, 0x10000034, 8)) |  | (ram, 0x32d530, 8), (unique, 0x10000034, 8) | inferred |
| 16 | 0x334cd0 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x334cd0 | (ram, 0xcbbc28, 1) = indirect((ram, 0xcbbc28, 1), (const, 0x3c, 4)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1), (const, 0x3c, 4) | inferred |
| 18 | 0x334cd0 | (ram, 0xcbbc28, 1) = copy((ram, 0xcbbc28, 1)) | (ram, 0xcbbc28, 1) | (ram, 0xcbbc28, 1) | inferred |
| 19 | 0x334cd0 | (ram, 0xcc0c08, 1) = indirect((ram, 0xcc0c08, 1), (const, 0x3c, 4)) | (ram, 0xcc0c08, 1) | (ram, 0xcc0c08, 1), (const, 0x3c, 4) | inferred |
| 20 | 0x334cd0 | (ram, 0xcc0c08, 1) = copy((ram, 0xcc0c08, 1)) | (ram, 0xcc0c08, 1) | (ram, 0xcc0c08, 1) | inferred |
| 21 | 0x334cd0 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x334c80\n0x334cd0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x334c80 | 0x334cd0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x334c80\n0x334cd3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x334c80 | 0x334cd3 | 21 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x326fc0, 8) |
| call_arg | callee: (ram, 0x32a3f0, 8) |
| call_arg | callee: (ram, 0x32d530, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_ControllerConfig_cpp["_GLOBAL__sub_I_ControllerConfig.cpp"]
    memset_callee["memset"]
    _GLOBAL__sub_I_ControllerConfig_cpp -->|"call"| memset_callee
    MakeControllerActionsBlank_callee["MakeControllerActionsBlank"]
    _GLOBAL__sub_I_ControllerConfig_cpp -->|"call"| MakeControllerActionsBlank_callee
    InitDefaultControlConfiguration_callee["InitDefaultControlConfiguration"]
    _GLOBAL__sub_I_ControllerConfig_cpp -->|"call"| InitDefaultControlConfiguration_callee
    InitialiseControllerActionNameArray_callee["InitialiseControllerActionNameArray"]
    _GLOBAL__sub_I_ControllerConfig_cpp -->|"call"| InitialiseControllerActionNameArray_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x334ca4` | No | Yes | memset |
| `MakeControllerActionsBlank` | `CControllerConfigManager` | `0x326fc0` | `0x334cb8` | No | Yes | MakeControllerActionsBlank |
| `InitDefaultControlConfiguration` | `CControllerConfigManager` | `0x32a3f0` | `0x334cc0` | No | Yes | InitDefaultControlConfiguration |
| `InitialiseControllerActionNameArray` | `CControllerConfigManager` | `0x32d530` | `0x334cd0` | No | Yes | InitialiseControllerActionNameArray |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921b48` | — | — | DATA | No | Yes |
| `0x866990` | — | — | INDIRECTION | No | Yes |
| `0x8ce6f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _GLOBAL__sub_I_ControllerConfig.cpp | — | WRITE | Yes | Yes |
