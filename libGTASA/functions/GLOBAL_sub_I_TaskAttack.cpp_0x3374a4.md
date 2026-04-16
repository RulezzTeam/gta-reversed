# Function: `_GLOBAL__sub_I_TaskAttack.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3374a4` |
| **Signature** | `void _GLOBAL__sub_I_TaskAttack.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x3374a4` .. `0x33755b` |

## Function Metadata

**Comment:**

DWARF DIE: ec0df9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3374a4
 * Signature: void _GLOBAL__sub_I_TaskAttack.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: CColModel @ 0x32ac70 | CColModel
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 * CALLEE: CCollisionData @ 0x320b30 | CCollisionData
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: ec0df9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_TaskAttack_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void) */
  CRGBA::CRGBA(&COLMISSIONMARKER,0xff,'\0','\0',0xff);
                    /* Begin: inline void __cxx_global_var_init.1(void) */
  CRGBA::CRGBA(&COLMISSIONARROW,0xff,0xff,'\0',0xff);
                    /* Begin: inline void __cxx_global_var_init.2(void) */
  CRGBA::CRGBA(&COLMISSIONTUBE,0xff,'\0','\0','d');
                    /* Begin: inline void __cxx_global_var_init.3(void) */
  CRGBA::CRGBA(&COLMISSIONTORUS,0xff,'\0','\0',0xff);
                    /* Begin: inline void __cxx_global_var_init.5(void) */
  CColModel::CColModel(&CTaskSimpleFight::m_sStrikeColModel);
  __cxa_atexit(CColModel::~CColModel,&CTaskSimpleFight::m_sStrikeColModel,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.6(void) */
  CCollisionData::CCollisionData(&CTaskSimpleFight::m_sStrikeColData);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3374c8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000004f, 8), (const, 0xff, 1), (const...` | Direct function call |
| 1 | `0x3374c8` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0xd9c358, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3374e4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000057, 8), (const, 0xff, 1), (const...` | Direct function call |
| 3 | `0x3374e4` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(const, 0x0, 8), (const, 0xd9c35c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x337500` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000005f, 8), (const, 0xff, 1), (const...` | Direct function call |
| 5 | `0x337500` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0xd9c360, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x33751c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000067, 8), (const, 0xff, 1), (const...` | Direct function call |
| 7 | `0x33751c` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0xd9c364, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x33752c` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x1000006f, 8)` | Direct function call |
| 9 | `0x33752c` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(const, 0x0, 8), (const, 0xd9caa8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x337544` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x1000003f, 8), (unique, 0x10000077, 8),...` | Direct function call |
| 11 | `0x337544` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0x4a45d4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x337544` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x337544` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(const, 0x0, 8), (const, 0xd9caa8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x337558` | **CALL** | `` | `(ram, 0x320b30, 8), (unique, 0x1000007f, 8)` | Direct function call |
| 15 | `0x337558` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x337558` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(const, 0x0, 8), (const, 0xd9cae0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3374a4 | — |
| stmt_0 | StmtNode | call | 0x3374c8 | 0 |
| expr_1 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000004f, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x3374c8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0xd9c358, 8) | — | — |
| stmt_4 | StmtNode | call | 0x3374e4 | 2 |
| expr_5 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000057, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_6 | StmtNode | assignment | 0x3374e4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000057, 8) (const, 0x0, 8), (const, 0xd9c35c, 8) | — | — |
| stmt_8 | StmtNode | call | 0x337500 | 4 |
| expr_9 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000005f, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x337500 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0xd9c360, 8) | — | — |
| stmt_12 | StmtNode | call | 0x33751c | 6 |
| expr_13 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000067, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x33751c | 7 |
| expr_15 | ExprNode | (unique, 0x10000067, 8) (const, 0x0, 8), (const, 0xd9c364, 8) | — | — |
| stmt_16 | StmtNode | call | 0x33752c | 8 |
| expr_17 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x1000006f, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x33752c | 9 |
| expr_19 | ExprNode | (unique, 0x1000006f, 8) (const, 0x0, 8), (const, 0xd9caa8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x337544 | 10 |
| expr_21 | ExprNode | None (ram, 0x326810, 8), (unique, 0x1000003f, 8), (unique, 0x10000077, 8), (u... | — | — |
| stmt_22 | StmtNode | assignment | 0x337544 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0x4a45d4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x337544 | 12 |
| expr_25 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x337544 | 13 |
| expr_27 | ExprNode | (unique, 0x10000077, 8) (const, 0x0, 8), (const, 0xd9caa8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x337558 | 14 |
| expr_29 | ExprNode | None (ram, 0x320b30, 8), (unique, 0x1000007f, 8) | — | — |
| stmt_30 | StmtNode | return | 0x337558 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x337558 | 16 |
| expr_33 | ExprNode | (unique, 0x1000007f, 8) (const, 0x0, 8), (const, 0xd9cae0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3374c8 | (ram, 0x327980, 8)((unique, 0x1000004f, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000004f, 8), (const, 0xff, 1), (con... | inferred |
| 1 | 0x3374c8 | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c358, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0xd9c358, 8) | inferred |
| 2 | 0x3374e4 | (ram, 0x327980, 8)((unique, 0x10000057, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000057, 8), (const, 0xff, 1), (con... | inferred |
| 3 | 0x3374e4 | (unique, 0x10000057, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c35c, 8)) | (unique, 0x10000057, 8) | (const, 0x0, 8), (const, 0xd9c35c, 8) | inferred |
| 4 | 0x337500 | (ram, 0x327980, 8)((unique, 0x1000005f, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x64, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000005f, 8), (const, 0xff, 1), (con... | inferred |
| 5 | 0x337500 | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c360, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0xd9c360, 8) | inferred |
| 6 | 0x33751c | (ram, 0x327980, 8)((unique, 0x10000067, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000067, 8), (const, 0xff, 1), (con... | inferred |
| 7 | 0x33751c | (unique, 0x10000067, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c364, 8)) | (unique, 0x10000067, 8) | (const, 0x0, 8), (const, 0xd9c364, 8) | inferred |
| 8 | 0x33752c | (ram, 0x32ac70, 8)((unique, 0x1000006f, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x1000006f, 8) | inferred |
| 9 | 0x33752c | (unique, 0x1000006f, 8) = ptrsub((const, 0x0, 8), (const, 0xd9caa8, 8)) | (unique, 0x1000006f, 8) | (const, 0x0, 8), (const, 0xd9caa8, 8) | inferred |
| 10 | 0x337544 | (ram, 0x326810, 8)((unique, 0x1000003f, 8), (unique, 0x10000077, 8), (unique, 0x10000047, 8)) |  | (ram, 0x326810, 8), (unique, 0x1000003f, 8), (unique, 0x10000077, 8... | inferred |
| 11 | 0x337544 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0x4a45d4, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0x4a45d4, 8) | inferred |
| 12 | 0x337544 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 13 | 0x337544 | (unique, 0x10000077, 8) = ptrsub((const, 0x0, 8), (const, 0xd9caa8, 8)) | (unique, 0x10000077, 8) | (const, 0x0, 8), (const, 0xd9caa8, 8) | inferred |
| 14 | 0x337558 | (ram, 0x320b30, 8)((unique, 0x1000007f, 8)) |  | (ram, 0x320b30, 8), (unique, 0x1000007f, 8) | inferred |
| 15 | 0x337558 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x337558 | (unique, 0x1000007f, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cae0, 8)) | (unique, 0x1000007f, 8) | (const, 0x0, 8), (const, 0xd9cae0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3374a4\n0x337558"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3374a4 | 0x337558 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3374a4\n0x33755b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3374a4 | 0x33755b | 46 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x320b30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_TaskAttack_cpp["_GLOBAL__sub_I_TaskAttack.cpp"]
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_TaskAttack_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_TaskAttack_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_TaskAttack_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_TaskAttack_cpp -->|"call"| CRGBA_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TaskAttack_cpp -->|"call"| CColModel_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_TaskAttack_cpp -->|"call"| __cxa_atexit_callee
    CCollisionData_callee["CCollisionData"]
    _GLOBAL__sub_I_TaskAttack_cpp -->|"call"| CCollisionData_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x3374c8` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x3374e4` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x337500` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x33751c` | No | Yes | CRGBA |
| `CColModel` | `CColModel` | `0x32ac70` | `0x33752c` | No | Yes | CColModel |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x337544` | No | Yes | __cxa_atexit |
| `CCollisionData` | `CCollisionData` | `0x320b30` | `0x337558` | No | Yes | CCollisionData |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921ca8` | — | — | DATA | No | Yes |
| `0x866b60` | — | — | INDIRECTION | No | Yes |
| `0x8ecfb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _GLOBAL__sub_I_TaskAttack.cpp | — | WRITE | Yes | Yes |
