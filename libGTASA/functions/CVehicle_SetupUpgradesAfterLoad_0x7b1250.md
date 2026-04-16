# Function: `SetupUpgradesAfterLoad`

> **Qualified Name:** `CVehicle::SetupUpgradesAfterLoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b1250` |
| **Signature** | `void SetupUpgradesAfterLoad(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x7b1250` .. `0x7b129f` |

## Function Metadata

**Comment:**

Vehicle.cpp:8433
DWARF DIE: 11cd508
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetupUpgradesAfterLoad(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b1250
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void SetupUpgradesAfterLoad(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddVehicleUpgrade @ 0x7aff4c | CVehicle
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:8433
   DWARF DIE: 11cd508
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetupUpgradesAfterLoad(CVehicle * this) */

void __thiscall CVehicle::SetupUpgradesAfterLoad(CVehicle *this)

{
  int modelId;
  long lVar1;
  
  lVar1 = 0x57a;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: int16 upgrade@[???] */
    modelId = (int)*(short *)((long)&(this->super_CPhysical).super_CEntity.super_CPlaceable.
                                     _vptr_CPlaceable + lVar1);
    if (modelId != -1) {
      *(undefined2 *)
       ((long)&(this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable + lVar1) =
           0xffff;
      AddVehicleUpgrade(this,modelId);
    }
    lVar1 = lVar1 + 2;
  } while (lVar1 != 0x598);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b1264` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x57a, 8)` | Direct copy/assignment of a value |
| 1 | `0x7b126c` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x7b126c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x7b126c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7b126c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7b126c` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7b126c` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7b126c` | **INT_ADD** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000092, 8), (register, 0x40a0, 8)` | Integer addition |
| 8 | `0x7b126c` | **CAST** | `(unique, 0x10000092, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 9 | `0x7b126c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000009a, 8)` | Type cast without changing bit representation |
| 10 | `0x7b1270` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 11 | `0x7b1270` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x7b1274` | **CBRANCH** | `` | `(ram, 0x7b1284, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7b127c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2)` | Store value to memory address |
| 14 | `0x7b127c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7b127c` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7b127c` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7b127c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7b127c` | **INT_ADD** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8), (register, 0x40a0, 8)` | Integer addition |
| 19 | `0x7b127c` | **CAST** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 20 | `0x7b127c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 21 | `0x7b1280` | **CALL** | `` | `(ram, 0x7aff4c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 22 | `0x7b1284` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8)` | Integer addition |
| 23 | `0x7b1288` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x598, 8)` | Integer inequality comparison (!=) |
| 24 | `0x7b128c` | **CBRANCH** | `` | `(ram, 0x7b126c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7b129c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 52 | 173 | 121 |
| modelId | (register, 0x4008, 4) | ? | — | 38 | 144 | 106 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 56 | 149 | 93 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 56 | 186 | 130 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 23 | 149 | 126 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a0, 8) | 0x7b126c | INT_ADD@0x7b126c, INT_ADD@0x7b127c, INT_ADD@0x7b1284 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b1250 | — |
| block_1 | BlockNode | B1 | 0x7b126c | — |
| block_2 | BlockNode | B2 | 0x7b1278 | — |
| block_3 | BlockNode | B3 | 0x7b1284 | — |
| block_4 | BlockNode | B4 | 0x7b1290 | — |
| stmt_0 | StmtNode | assignment | 0x7b1264 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x57a, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7b126c | 1 |
| expr_3 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b126c | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b126c | 3 |
| expr_7 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b126c | 4 |
| expr_9 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b126c | 5 |
| expr_11 | ExprNode | (unique, 0x10000052, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b126c | 6 |
| expr_13 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b126c | 7 |
| expr_15 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000092, 8), (register, 0x40a0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b126c | 8 |
| expr_17 | ExprNode | (unique, 0x10000092, 8) (unique, 0x10000072, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b126c | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b1270 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b1270 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 4) (unique, 0x4c700, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x7b1274 | 12 |
| expr_25 | ExprNode | None (ram, 0x7b1284, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | store | 0x7b127c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b127c | 14 |
| expr_29 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b127c | 15 |
| expr_31 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b127c | 16 |
| expr_33 | ExprNode | (unique, 0x10000062, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b127c | 17 |
| expr_35 | ExprNode | (unique, 0x10000082, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b127c | 18 |
| expr_37 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8), (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b127c | 19 |
| expr_39 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000082, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b127c | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_42 | StmtNode | call | 0x7b1280 | 21 |
| expr_43 | ExprNode | None (ram, 0x7aff4c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b1284 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x2, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b1288 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x598, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x7b128c | 24 |
| expr_49 | ExprNode | None (ram, 0x7b126c, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | return | 0x7b129c | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b1264 | (register, 0x40a0, 8) = copy((const, 0x57a, 8)) | (register, 0x40a0, 8) | (const, 0x57a, 8) | inferred |
| 1 | 0x7b126c | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x7b126c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x7b126c | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7b126c | (unique, 0x10000032, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7b126c | (unique, 0x10000052, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7b126c | (unique, 0x10000072, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7b126c | (unique, 0x1000009a, 8) = (unique, 0x10000092, 8) + (register, 0x40a0, 8) | (unique, 0x1000009a, 8) | (unique, 0x10000092, 8), (register, 0x40a0, 8) | exact |
| 8 | 0x7b126c | (unique, 0x10000092, 8) = cast((unique, 0x10000072, 8)) | (unique, 0x10000092, 8) | (unique, 0x10000072, 8) | inferred |
| 9 | 0x7b126c | (unique, 0xe300, 8) = cast((unique, 0x1000009a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009a, 8) | inferred |
| 10 | 0x7b1270 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 11 | 0x7b1270 | (register, 0x4008, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4008, 4) | (unique, 0x4c700, 2) | inferred |
| 12 | 0x7b1274 | if ((register, 0x108, 1)) goto (ram, 0x7b1284, 1) |  | (ram, 0x7b1284, 1), (register, 0x108, 1) | inferred |
| 13 | 0x7b127c | *((unique, 0xe300, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2) | exact |
| 14 | 0x7b127c | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7b127c | (unique, 0x10000042, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7b127c | (unique, 0x10000062, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7b127c | (unique, 0x10000082, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7b127c | (unique, 0x100000aa, 8) = (unique, 0x100000a2, 8) + (register, 0x40a0, 8) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8), (register, 0x40a0, 8) | exact |
| 19 | 0x7b127c | (unique, 0x100000a2, 8) = cast((unique, 0x10000082, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000082, 8) | inferred |
| 20 | 0x7b127c | (unique, 0xe300, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0xe300, 8) | (unique, 0x100000aa, 8) | inferred |
| 21 | 0x7b1280 | (ram, 0x7aff4c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x7aff4c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 22 | 0x7b1284 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x2, 8) | exact |
| 23 | 0x7b1288 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x598, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x598, 8) | inferred |
| 24 | 0x7b128c | if ((register, 0x108, 1)) goto (ram, 0x7b126c, 1) |  | (ram, 0x7b126c, 1), (register, 0x108, 1) | inferred |
| 25 | 0x7b129c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7b1250\n0x7b1268"]
    BB1["Block 1\n0x7b126c\n0x7b1274"]
    BB2["Block 2\n0x7b1278\n0x7b1280"]
    BB3["Block 3\n0x7b1284\n0x7b128c"]
    BB4["Block 4\n0x7b1290\n0x7b129c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b1250 | 0x7b1268 | 0 | 1 |
| 1 | 0x7b126c | 0x7b1274 | 2 | 2 |
| 2 | 0x7b1278 | 0x7b1280 | 1 | 1 |
| 3 | 0x7b1284 | 0x7b128c | 2 | 2 |
| 4 | 0x7b1290 | 0x7b129c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7b1250\n0x7b126b"]
    BB1["Block 1\n0x7b126c\n0x7b1277"]
    BB2["Block 2\n0x7b1278\n0x7b1283"]
    BB3["Block 3\n0x7b1284\n0x7b128f"]
    BB4["Block 4\n0x7b1290\n0x7b129f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b1250 | 0x7b126b | 7 |
| 1 | 0x7b126c | 0x7b1277 | 3 |
| 2 | 0x7b1278 | 0x7b1283 | 3 |
| 3 | 0x7b1284 | 0x7b128f | 3 |
| 4 | 0x7b1290 | 0x7b129f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x7aff4c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupUpgradesAfterLoad["SetupUpgradesAfterLoad"]
    SetupUpgradesAfterLoad_caller["SetupUpgradesAfterLoad"]
    SetupUpgradesAfterLoad_caller --> SetupUpgradesAfterLoad
    AddVehicleUpgrade_callee["AddVehicleUpgrade"]
    SetupUpgradesAfterLoad -->|"call"| AddVehicleUpgrade_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupUpgradesAfterLoad` | `CVehicle` | `0x32abc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddVehicleUpgrade` | `CVehicle` | `0x7aff4c` | `0x7b1280` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946690` | — | — | DATA | No | Yes |
| `0x32abcc` | CVehicle::SetupUpgradesAfterLoad | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885b30` | — | — | INDIRECTION | No | Yes |
| `0x907688` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CVehicle::SetupUpgradesAfterLoad | CVehicle | WRITE | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
