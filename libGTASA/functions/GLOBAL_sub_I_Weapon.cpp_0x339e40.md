# Function: `_GLOBAL__sub_I_Weapon.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x339e40` |
| **Signature** | `void _GLOBAL__sub_I_Weapon.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x339e40` .. `0x339eeb` |

## Function Metadata

**Comment:**

DWARF DIE: 132f8de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x339e40
 * Signature: void _GLOBAL__sub_I_Weapon.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: CColModel @ 0x32ac70 | CColModel
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 132f8de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_Weapon_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void) */
  CRGBA::CRGBA(&COLMISSIONMARKER,0xff,'\0','\0',0xff);
                    /* Begin: inline void __cxx_global_var_init.1(void) */
  CRGBA::CRGBA(&COLMISSIONARROW,0xff,0xff,'\0',0xff);
                    /* Begin: inline void __cxx_global_var_init.2(void) */
  CRGBA::CRGBA(&COLMISSIONTUBE,0xff,'\0','\0','d');
                    /* Begin: inline void __cxx_global_var_init.3(void) */
  CRGBA::CRGBA(&COLMISSIONTORUS,0xff,'\0','\0',0xff);
                    /* Begin: inline void __cxx_global_var_init.4(void) */
  CColModel::CColModel(&CWeapon::ms_PelletTestCol);
  __cxa_atexit(CColModel::~CColModel,&CWeapon::ms_PelletTestCol,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x339e64` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000046, 8), (const, 0xff, 1), (const...` | Direct function call |
| 1 | `0x339e64` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0xe2b018, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x339e80` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000004e, 8), (const, 0xff, 1), (const...` | Direct function call |
| 3 | `0x339e80` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(const, 0x0, 8), (const, 0xe2b01c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x339e9c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000056, 8), (const, 0xff, 1), (const...` | Direct function call |
| 5 | `0x339e9c` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0xe2b020, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x339eb8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000005e, 8), (const, 0xff, 1), (const...` | Direct function call |
| 7 | `0x339eb8` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(const, 0x0, 8), (const, 0xe2b024, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x339ec8` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x10000066, 8)` | Direct function call |
| 9 | `0x339ec8` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8), (const, 0xe2b030, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x339ee8` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000036, 8), (unique, 0x1000006e, 8),...` | Direct function call |
| 11 | `0x339ee8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x339ee8` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0x4a45d4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x339ee8` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x339ee8` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(const, 0x0, 8), (const, 0xe2b030, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x339e40 | — |
| stmt_0 | StmtNode | call | 0x339e64 | 0 |
| expr_1 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000046, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x339e64 | 1 |
| expr_3 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0xe2b018, 8) | — | — |
| stmt_4 | StmtNode | call | 0x339e80 | 2 |
| expr_5 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000004e, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_6 | StmtNode | assignment | 0x339e80 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004e, 8) (const, 0x0, 8), (const, 0xe2b01c, 8) | — | — |
| stmt_8 | StmtNode | call | 0x339e9c | 4 |
| expr_9 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000056, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x339e9c | 5 |
| expr_11 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0xe2b020, 8) | — | — |
| stmt_12 | StmtNode | call | 0x339eb8 | 6 |
| expr_13 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000005e, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x339eb8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005e, 8) (const, 0x0, 8), (const, 0xe2b024, 8) | — | — |
| stmt_16 | StmtNode | call | 0x339ec8 | 8 |
| expr_17 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x10000066, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x339ec8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8), (const, 0xe2b030, 8) | — | — |
| stmt_20 | StmtNode | call | 0x339ee8 | 10 |
| expr_21 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000036, 8), (unique, 0x1000006e, 8), (u... | — | — |
| stmt_22 | StmtNode | return | 0x339ee8 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x339ee8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0x4a45d4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x339ee8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x339ee8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000006e, 8) (const, 0x0, 8), (const, 0xe2b030, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x339e64 | (ram, 0x327980, 8)((unique, 0x10000046, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000046, 8), (const, 0xff, 1), (con... | inferred |
| 1 | 0x339e64 | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b018, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0xe2b018, 8) | inferred |
| 2 | 0x339e80 | (ram, 0x327980, 8)((unique, 0x1000004e, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000004e, 8), (const, 0xff, 1), (con... | inferred |
| 3 | 0x339e80 | (unique, 0x1000004e, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b01c, 8)) | (unique, 0x1000004e, 8) | (const, 0x0, 8), (const, 0xe2b01c, 8) | inferred |
| 4 | 0x339e9c | (ram, 0x327980, 8)((unique, 0x10000056, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x64, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000056, 8), (const, 0xff, 1), (con... | inferred |
| 5 | 0x339e9c | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b020, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0xe2b020, 8) | inferred |
| 6 | 0x339eb8 | (ram, 0x327980, 8)((unique, 0x1000005e, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000005e, 8), (const, 0xff, 1), (con... | inferred |
| 7 | 0x339eb8 | (unique, 0x1000005e, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b024, 8)) | (unique, 0x1000005e, 8) | (const, 0x0, 8), (const, 0xe2b024, 8) | inferred |
| 8 | 0x339ec8 | (ram, 0x32ac70, 8)((unique, 0x10000066, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x10000066, 8) | inferred |
| 9 | 0x339ec8 | (unique, 0x10000066, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b030, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8), (const, 0xe2b030, 8) | inferred |
| 10 | 0x339ee8 | (ram, 0x326810, 8)((unique, 0x10000036, 8), (unique, 0x1000006e, 8), (unique, 0x1000003e, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000036, 8), (unique, 0x1000006e, 8... | inferred |
| 11 | 0x339ee8 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x339ee8 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0x4a45d4, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0x4a45d4, 8) | inferred |
| 13 | 0x339ee8 | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 14 | 0x339ee8 | (unique, 0x1000006e, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b030, 8)) | (unique, 0x1000006e, 8) | (const, 0x0, 8), (const, 0xe2b030, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x339e40\n0x339ee8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x339e40 | 0x339ee8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x339e40\n0x339eeb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x339e40 | 0x339eeb | 43 |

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
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_Weapon_cpp["_GLOBAL__sub_I_Weapon.cpp"]
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_Weapon_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_Weapon_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_Weapon_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_Weapon_cpp -->|"call"| CRGBA_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_Weapon_cpp -->|"call"| CColModel_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_Weapon_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x339e64` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x339e80` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x339e9c` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x339eb8` | No | Yes | CRGBA |
| `CColModel` | `CColModel` | `0x32ac70` | `0x339ec8` | No | Yes | CColModel |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x339ee8` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921dd8` | — | — | DATA | No | Yes |
| `0x866cf0` | — | — | INDIRECTION | No | Yes |
| `0x910698` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _GLOBAL__sub_I_Weapon.cpp | — | WRITE | Yes | Yes |
