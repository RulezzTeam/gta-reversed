# Function: `Display`

> **Qualified Name:** `CCurrentVehicle::Display`

| Property | Value |
| -------- | ----- |
| **Address** | `0x604c40` |
| **Signature** | `void Display(CCurrentVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCurrentVehicle` |
| **Class** | `CCurrentVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x604c40` .. `0x604c7f` |

## Function Metadata

**Comment:**

user.cpp:248
DWARF DIE: ab5c45
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Display(CCurrentVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x604c40
 * Qualified namespace: CCurrentVehicle
 * Class / struct (namespace): CCurrentVehicle
 * Signature: void Display(CCurrentVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: SetVehicleName @ 0x31d980 | CHud
 * TYPE: CCurrentVehicle * | CCurrentVehicle
 * TYPE: GxtChar * | GxtChar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* user.cpp:248
   DWARF DIE: ab5c45
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Display(CCurrentVehicle * this) */

void __thiscall CCurrentVehicle::Display(CCurrentVehicle *this)

{
  GxtChar *pVehName;
  
                    /* Unresolved local var: char * AsciiDisplayName@[???]
                       Unresolved local var: GxtChar * DisplayName@[???]
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???] */
  if (this->pCurrentVehicle != (CVehicle *)0x0) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    pVehName = CText::Get(&TheText,CModelInfo::ms_modelInfoPtrs
                                   [(this->pCurrentVehicle->super_CPhysical).super_CEntity.
                                    m_nModelIndex][1].m_modelName + 0xe);
    CHud::SetVehicleName(pVehName);
    return;
  }
  CHud::SetVehicleName((GxtChar *)0x0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x604c40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8)` | Load value from memory address |
| 1 | `0x604c40` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x604c44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x604c44` | **CBRANCH** | `` | `(ram, 0x604c78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x604c54` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x604c54` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x604c54` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x604c54` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x604c54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000004c, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x604c60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x604c60` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x604c60` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001c, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x604c68` | **PTRADD** | `(unique, 0x1000005c, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x604c68` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000005c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x604c68` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000064, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x604c6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000024, 8), (unique, 0x23700, 8)` | Direct function call |
| 16 | `0x604c6c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x604c74` | **CALL** | `` | `(ram, 0x31d980, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x604c74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x604c7c` | **CALL** | `` | `(ram, 0x31d980, 8), (const, 0x0, 8)` | Direct function call |
| 20 | `0x604c7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 84 | 84 | 0 |
| pVehName | (register, 0x4000, 8) | ? | — | 33 | 41 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCurrentVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x604c40 | — |
| block_1 | BlockNode | B1 | 0x604c78 | — |
| block_2 | BlockNode | B2 | 0x604c48 | — |
| stmt_0 | StmtNode | load | 0x604c40 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x604c40 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x604c44 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x604c44 | 3 |
| expr_7 | ExprNode | None (ram, 0x604c78, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x604c54 | 4 |
| expr_9 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x604c54 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x604c54 | 6 |
| expr_13 | ExprNode | (unique, 0x10000034, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x604c54 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x604c54 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000004c, 8), (const, 0x32, 8) | — | — |
| stmt_18 | StmtNode | load | 0x604c60 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x604c60 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x604c60 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x604c68 | 12 |
| expr_25 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x604c68 | 13 |
| expr_27 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000005c, 8), (const, 0xc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x604c68 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000064, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | call | 0x604c6c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000024, 8), (unique, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x604c6c | 16 |
| expr_33 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_34 | StmtNode | call | 0x604c74 | 17 |
| expr_35 | ExprNode | None (ram, 0x31d980, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | return | 0x604c74 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x604c7c | 19 |
| expr_39 | ExprNode | None (ram, 0x31d980, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | return | 0x604c7c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x604c40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002c, 8) | exact |
| 1 | 0x604c40 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x604c44 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x604c44 | if ((unique, 0x31600, 1)) goto (ram, 0x604c78, 1) |  | (ram, 0x604c78, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x604c54 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x604c54 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 6 | 0x604c54 | (unique, 0x10000034, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x604c54 | (unique, 0x1000004c, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 8 | 0x604c54 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000004c, 8), (const, 0x32, 8) | inferred |
| 9 | 0x604c60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x604c60 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 11 | 0x604c60 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001c, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001c, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 12 | 0x604c68 | (unique, 0x1000005c, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000005c, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 13 | 0x604c68 | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0xc, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000005c, 8), (const, 0xc, 8) | inferred |
| 14 | 0x604c68 | (unique, 0x23700, 8) = ptradd((unique, 0x10000064, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000064, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 15 | 0x604c6c | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000024, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000024, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x604c6c | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 17 | 0x604c74 | (ram, 0x31d980, 8)((register, 0x4000, 8)) |  | (ram, 0x31d980, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x604c74 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x604c7c | (ram, 0x31d980, 8)((const, 0x0, 8)) |  | (ram, 0x31d980, 8), (const, 0x0, 8) | inferred |
| 20 | 0x604c7c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x604c40\n0x604c44"]
    BB1["Block 1\n0x604c78\n0x604c7c"]
    BB2["Block 2\n0x604c48\n0x604c74"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x604c40 | 0x604c44 | 0 | 2 |
| 1 | 0x604c78 | 0x604c7c | 1 | 0 |
| 2 | 0x604c48 | 0x604c74 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x604c40\n0x604c47"]
    BB1["Block 1\n0x604c48\n0x604c77"]
    BB2["Block 2\n0x604c78\n0x604c7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x604c40 | 0x604c47 | 2 |
| 1 | 0x604c48 | 0x604c77 | 12 |
| 2 | 0x604c78 | 0x604c7f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCurrentVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x31d980, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31d980, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Display["Display"]
    Get_callee["Get"]
    Display -->|"call"| Get_callee
    SetVehicleName_callee["SetVehicleName"]
    Display -->|"call"| SetVehicleName_callee
    SetVehicleName_callee["SetVehicleName"]
    Display -->|"call"| SetVehicleName_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get` | `CText` | `0x319730` | `0x604c6c` | No | Yes | Get |
| `SetVehicleName` | `CHud` | `0x31d980` | `0x604c74` | No | Yes | SetVehicleName |
| `SetVehicleName` | `CHud` | `0x31d980` | `0x604c7c` | No | Yes | SetVehicleName |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879a78` | — | — | INDIRECTION | No | Yes |
| `0x8d4aa0` | — | — | DATA | No | Yes |

## Class Context: `CCurrentVehicle`

```mermaid
classDiagram
    class CCurrentVehicle {
        CVehicle * pCurrentVehicle
        CCurrentVehicle()
        Init()
        Process()
        Display()
    }
    note "No inheritance relations found"
```

