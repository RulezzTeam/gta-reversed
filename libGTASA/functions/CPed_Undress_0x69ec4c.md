# Function: `Undress`

> **Qualified Name:** `CPed::Undress`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69ec4c` |
| **Signature** | `void Undress(CPed * this, char * ModelFilename)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x69ec4c` .. `0x69ec9f` |

## Function Metadata

**Comment:**

Ped.cpp:8945
DWARF DIE: d5a3e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Undress(CPed * this, char * ModelFilename)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69ec4c
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void Undress(CPed * this, char * ModelFilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RequestSpecialModel @ 0x32bc00 | CStreaming
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * TYPE: char * | char
 * TYPE: CPed * | CPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: short | short
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:8945
   DWARF DIE: d5a3e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Undress(CPed * this, char * ModelFilename) */

void __thiscall CPed::Undress(CPed *this,char *ModelFilename)

{
  short sVar1;
  int32 index;
  
                    /* Unresolved local var: int32 modelId@[???] */
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
  sVar1 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
  (*(this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[9])();
                    /* Begin: inline bool IsPlayer(CPed * this) */
  index = 0;
  if (1 < (uint)this->m_nPedType) {
    index = (int32)sVar1;
  }
  CStreaming::RequestSpecialModel(index,ModelFilename,0xc);
  CWorld::Remove((CEntity *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69ec60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000064, 8)` | Load value from memory address |
| 1 | `0x69ec60` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69ec60` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x1000001c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69ec60` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x69ec60` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x69ec64` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x69ec64` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x69ec64` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x69ec64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000044, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x69ec6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x69ec6c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x69ec70` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x69ec74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x69ec74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x69ec80` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x10000074, 4)` | Unsigned integer less-than (<) |
| 15 | `0x69ec80` | **CAST** | `(unique, 0x10000074, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 16 | `0x69ec84` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x69ec84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x69ec84` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x69ec84` | **INT_SEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 20 | `0x69ec88` | **CALL** | `` | `(ram, 0x32bc00, 8), (unique, 0x3b200, 4), (register, 0x4008, 8), (con...` | Direct function call |
| 21 | `0x69ec9c` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x10000078, 8)` | Direct function call |
| 22 | `0x69ec9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x69ec9c` | **CAST** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ModelFilename | (register, 0x4008, 8) | ? | — | 58 | 58 | 0 |
| this | (register, 0x4000, 8) | ? | — | 152 | 164 | 12 |
| index | (unique, 0x3b200, 4) | ? | — | 58 | 84 | 26 |
| index | (unique, 0x3b200, 4) | ? | — | 53 | 84 | 31 |
| index | (register, 0x40a8, 4) | ? | — | 84 | 132 | 48 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 26 | 132 | 106 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ModelFilename | char * | 1 |
| this | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| index | (unique, 0x3b200, 4) | 0x69ec84 | CALL@0x69ec88 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69ec4c | — |
| block_1 | BlockNode | B1 | 0x69ec84 | — |
| block_2 | BlockNode | B2 | 0x69ec84 | — |
| stmt_0 | StmtNode | load | 0x69ec60 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000064, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69ec60 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69ec60 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x1000001c, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69ec60 | 3 |
| expr_7 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69ec60 | 4 |
| expr_9 | ExprNode | (unique, 0x10000064, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x69ec64 | 5 |
| expr_11 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69ec64 | 6 |
| expr_13 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x69ec64 | 7 |
| expr_15 | ExprNode | (unique, 0x10000044, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x69ec64 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000044, 8), (const, 0x32, 8) | — | — |
| stmt_18 | StmtNode | load | 0x69ec6c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x69ec6c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x69ec70 | 11 |
| expr_23 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | load | 0x69ec74 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x69ec74 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x69ec80 | 14 |
| expr_29 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x10000074, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x69ec80 | 15 |
| expr_31 | ExprNode | (unique, 0x10000074, 4) (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x69ec84 | 16 |
| expr_33 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x69ec84 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x69ec84 | 18 |
| expr_37 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (register, 0x40a8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x69ec84 | 19 |
| expr_39 | ExprNode | (register, 0x40a8, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_40 | StmtNode | call | 0x69ec88 | 20 |
| expr_41 | ExprNode | None (ram, 0x32bc00, 8), (unique, 0x3b200, 4), (register, 0x4008, 8), (const,... | — | — |
| stmt_42 | StmtNode | call | 0x69ec9c | 21 |
| expr_43 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x10000078, 8) | — | — |
| stmt_44 | StmtNode | return | 0x69ec9c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x69ec9c | 23 |
| expr_47 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69ec60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000064, 8) | exact |
| 1 | 0x69ec60 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x69ec60 | (unique, 0x1000003c, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x1000001c, 8), (const, 0x0, 8) | inferred |
| 3 | 0x69ec60 | (unique, 0x10000054, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 4 | 0x69ec60 | (unique, 0x10000064, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 5 | 0x69ec64 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x69ec64 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x69ec64 | (unique, 0x10000044, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 8 | 0x69ec64 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000044, 8), (const, 0x32, 8) | inferred |
| 9 | 0x69ec6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x69ec6c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 11 | 0x69ec70 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 12 | 0x69ec74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x69ec74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 14 | 0x69ec80 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x10000074, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x10000074, 4) | inferred |
| 15 | 0x69ec80 | (unique, 0x10000074, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000074, 4) | (unique, 0x48f00, 4) | inferred |
| 16 | 0x69ec84 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x69ec84 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 18 | 0x69ec84 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (register, 0x40a8, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (register, 0x40a8, 4) | inferred |
| 19 | 0x69ec84 | (register, 0x40a8, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40a8, 4) | (unique, 0x4bb00, 2) | inferred |
| 20 | 0x69ec88 | (ram, 0x32bc00, 8)((unique, 0x3b200, 4), (register, 0x4008, 8), (const, 0xc, 4)) |  | (ram, 0x32bc00, 8), (unique, 0x3b200, 4), (register, 0x4008, 8), (c... | inferred |
| 21 | 0x69ec9c | (ram, 0x32e6a0, 8)((unique, 0x10000078, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x10000078, 8) | inferred |
| 22 | 0x69ec9c | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x69ec9c | (unique, 0x10000078, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x69ec4c\n0x69ec84"]
    BB1["Block 1\n0x69ec84\n0x69ec84"]
    BB2["Block 2\n0x69ec84\n0x69ec9c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69ec4c | 0x69ec84 | 0 | 2 |
| 1 | 0x69ec84 | 0x69ec84 | 1 | 1 |
| 2 | 0x69ec84 | 0x69ec9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x69ec4c\n0x69ec9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69ec4c | 0x69ec9f | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ModelFilename | char * |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32bc00, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Undress["Undress"]
    None_callee[""]
    Undress --->|"indirect"| None_callee
    RequestSpecialModel_callee["RequestSpecialModel"]
    Undress -->|"call"| RequestSpecialModel_callee
    Remove_callee["Remove"]
    Undress -->|"call"| Remove_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x69ec70` | Yes | No |  |
| `RequestSpecialModel` | `CStreaming` | `0x32bc00` | `0x69ec88` | No | Yes | RequestSpecialModel |
| `Remove` | `CWorld` | `0x32e6a0` | `0x69ec9c` | No | Yes | Remove |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ce20` | — | — | INDIRECTION | No | Yes |
| `0x8e2e20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPed::Undress | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
