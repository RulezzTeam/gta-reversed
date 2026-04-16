# Function: `SayDeathSample`

> **Qualified Name:** `CTaskComplexDie::SayDeathSample`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f0b18` |
| **Signature** | `void SayDeathSample(CTaskComplexDie * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexDie` |
| **Class** | `CTaskComplexDie` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x6f0b18` .. `0x6f0bef` |

## Function Metadata

**Comment:**

TaskBasic.cpp:849
DWARF DIE: ed3869
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SayDeathSample(CTaskComplexDie * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f0b18
 * Qualified namespace: CTaskComplexDie
 * Class / struct (namespace): CTaskComplexDie
 * Signature: void SayDeathSample(CTaskComplexDie * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: Blood @ 0x31b1f0 | CLocalisation
 * CALLEE: AddAudioEvent @ 0x324910 | CAEPedAudioEntity
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskComplexDie * | CTaskComplexDie
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:849
   DWARF DIE: ed3869
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SayDeathSample(CTaskComplexDie * this, CPed * pPed) */

void __thiscall CTaskComplexDie::SayDeathSample(CTaskComplexDie *this,CPed *pPed)

{
  bool8 bVar1;
  UInt16 Phrase;
  
  switch(this->m_eMeansOfDeath) {
  case WEAPONTYPE_RAMMEDBYCAR:
  case WEAPONTYPE_RUNOVERBYCAR:
    Phrase = 0x156;
    break;
  case WEAPONTYPE_EXPLOSION:
    return;
  default:
    Phrase = 0x157;
    break;
  case WEAPONTYPE_DROWNING:
    Phrase = 0x155;
    break;
  case WEAPONTYPE_FALL:
    CPed::Say(pPed,0x156,0,1.0,'\0','\0','\0');
    bVar1 = CLocalisation::Blood();
    if (bVar1 == '\0') {
      return;
    }
    CAEPedAudioEntity::AddAudioEvent
              (&pPed->m_PedAudioEntity,0x77,0.0,1.0,&pPed->super_CPhysical,'\0',0,0);
    return;
  }
  CPed::Say(pPed,Phrase,0,1.0,'\0','\0','\0');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f0b24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6f0b24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f0b48` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 3 | `0x6f0b50` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x156, 2)` | Direct copy/assignment of a value |
| 4 | `0x6f0b54` | **BRANCH** | `` | `(ram, 0x6f0b6c, 1)` | Unconditional jump to target address |
| 5 | `0x6f0b5c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x157, 2)` | Direct copy/assignment of a value |
| 6 | `0x6f0b60` | **BRANCH** | `` | `(ram, 0x6f0b6c, 1)` | Unconditional jump to target address |
| 7 | `0x6f0b68` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x155, 2)` | Direct copy/assignment of a value |
| 8 | `0x6f0b6c` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6f0b88` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 10 | `0x6f0b88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x6f0ba8` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x156, 2), (const,...` | Direct function call |
| 12 | `0x6f0bac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b1f0, 8)` | Direct function call |
| 13 | `0x6f0bb4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x6f0bb4` | **CBRANCH** | `` | `(ram, 0x6f0be4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6f0bbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f0be0` | **CALL** | `` | `(ram, 0x324910, 8), (unique, 0x23700, 8), (const, 0x77, 4), (const, 0...` | Direct function call |
| 17 | `0x6f0be0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x6f0be0` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f0bec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x6f0bec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Phrase | (register, 0x4008, 2) | ? | — | 83 | 394 | 311 |
| Phrase | (register, 0x4008, 2) | ? | — | 391 | 394 | 3 |
| Phrase | (register, 0x4008, 2) | ? | — | 392 | 394 | 2 |
| Phrase | (register, 0x4008, 2) | ? | — | 393 | 394 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 103 | 106 | 3 |
| this | (register, 0x4000, 8) | ? | — | 418 | 418 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 83 | 422 | 339 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDie * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Phrase | (register, 0x4008, 2) | 0x6f0b6c | CALL@0x6f0b88 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 15

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f0b18 | — |
| block_1 | BlockNode | B1 | 0x6f0b8c | — |
| block_2 | BlockNode | B2 | 0x6f0bb8 | — |
| block_3 | BlockNode | B3 | 0x6f0be4 | — |
| block_4 | BlockNode | B4 | 0x6f0b64 | — |
| block_5 | BlockNode | B5 | 0x6f0b58 | — |
| block_6 | BlockNode | B6 | 0x6f0be4 | — |
| block_7 | BlockNode | B7 | 0x6f0b4c | — |
| block_8 | BlockNode | B8 | 0x6f0b6c | — |
| stmt_0 | StmtNode | load | 0x6f0b24 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f0b24 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x6f0b48 | 2 |
| expr_5 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f0b50 | 3 |
| expr_7 | ExprNode | (register, 0x4008, 2) (const, 0x156, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x6f0b54 | 4 |
| expr_9 | ExprNode | None (ram, 0x6f0b6c, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f0b5c | 5 |
| expr_11 | ExprNode | (register, 0x4008, 2) (const, 0x157, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x6f0b60 | 6 |
| expr_13 | ExprNode | None (ram, 0x6f0b6c, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f0b68 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 2) (const, 0x155, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f0b6c | 8 |
| expr_17 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2), (register... | — | — |
| stmt_18 | StmtNode | call | 0x6f0b88 | 9 |
| expr_19 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (const... | — | — |
| stmt_20 | StmtNode | return | 0x6f0b88 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6f0ba8 | 11 |
| expr_23 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x156, 2), (const, 0x... | — | — |
| stmt_24 | StmtNode | call | 0x6f0bac | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x31b1f0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f0bb4 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x6f0bb4 | 14 |
| expr_29 | ExprNode | None (ram, 0x6f0be4, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f0bbc | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x198, 8) | — | — |
| stmt_32 | StmtNode | call | 0x6f0be0 | 16 |
| expr_33 | ExprNode | None (ram, 0x324910, 8), (unique, 0x23700, 8), (const, 0x77, 4), (const, 0x0,... | — | — |
| stmt_34 | StmtNode | return | 0x6f0be0 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f0be0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | return | 0x6f0bec | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | return | 0x6f0bec | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f0b24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6f0b24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6f0b48 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 3 | 0x6f0b50 | (register, 0x4008, 2) = copy((const, 0x156, 2)) | (register, 0x4008, 2) | (const, 0x156, 2) | inferred |
| 4 | 0x6f0b54 | branch((ram, 0x6f0b6c, 1)) |  | (ram, 0x6f0b6c, 1) | inferred |
| 5 | 0x6f0b5c | (register, 0x4008, 2) = copy((const, 0x157, 2)) | (register, 0x4008, 2) | (const, 0x157, 2) | inferred |
| 6 | 0x6f0b60 | branch((ram, 0x6f0b6c, 1)) |  | (ram, 0x6f0b6c, 1) | inferred |
| 7 | 0x6f0b68 | (register, 0x4008, 2) = copy((const, 0x155, 2)) | (register, 0x4008, 2) | (const, 0x155, 2) | inferred |
| 8 | 0x6f0b6c | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 9 | 0x6f0b88 | (ram, 0x325d10, 8)((register, 0x4008, 8), (register, 0x4008, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (... | inferred |
| 10 | 0x6f0b88 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x6f0ba8 | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0x156, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x156, 2), (cons... | inferred |
| 12 | 0x6f0bac | (register, 0x4000, 1) = (ram, 0x31b1f0, 8)() | (register, 0x4000, 1) | (ram, 0x31b1f0, 8) | inferred |
| 13 | 0x6f0bb4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 14 | 0x6f0bb4 | if ((unique, 0x31500, 1)) goto (ram, 0x6f0be4, 1) |  | (ram, 0x6f0be4, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x6f0bbc | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x198, 8) | inferred |
| 16 | 0x6f0be0 | (ram, 0x324910, 8)((unique, 0x23700, 8), (const, 0x77, 4), (const, 0x0, 4), (const, 0x3f800000, 4), (unique, 0x1000003e, 8), (const, 0x0, 1), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x324910, 8), (unique, 0x23700, 8), (const, 0x77, 4), (const,... | inferred |
| 17 | 0x6f0be0 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x6f0be0 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000003e, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 19 | 0x6f0bec | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x6f0bec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6f0b18\n0x6f0b48"]
    BB1["Block 1\n0x6f0b8c\n0x6f0bb4"]
    BB2["Block 2\n0x6f0bb8\n0x6f0be0"]
    BB3["Block 3\n0x6f0be4\n0x6f0bec"]
    BB4["Block 4\n0x6f0b64\n0x6f0b68"]
    BB5["Block 5\n0x6f0b58\n0x6f0b60"]
    BB6["Block 6\n0x6f0be4\n0x6f0bec"]
    BB7["Block 7\n0x6f0b4c\n0x6f0b54"]
    BB8["Block 8\n0x6f0b6c\n0x6f0b88"]
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f0b18 | 0x6f0b48 | 0 | 5 |
| 1 | 0x6f0b8c | 0x6f0bb4 | 1 | 2 |
| 2 | 0x6f0bb8 | 0x6f0be0 | 1 | 0 |
| 3 | 0x6f0be4 | 0x6f0bec | 1 | 0 |
| 4 | 0x6f0b64 | 0x6f0b68 | 1 | 1 |
| 5 | 0x6f0b58 | 0x6f0b60 | 1 | 1 |
| 6 | 0x6f0be4 | 0x6f0bec | 1 | 0 |
| 7 | 0x6f0b4c | 0x6f0b54 | 1 | 1 |
| 8 | 0x6f0b6c | 0x6f0b88 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6f0b18\n0x6f0b37"]
    BB1["Block 1\n0x6f0b38\n0x6f0b47"]
    BB2["Block 2\n0x6f0b48\n0x6f0b4b"]
    BB3["Block 3\n0x6f0b4c\n0x6f0b57"]
    BB4["Block 4\n0x6f0b58\n0x6f0b63"]
    BB5["Block 5\n0x6f0b64\n0x6f0b6b"]
    BB6["Block 6\n0x6f0b6c\n0x6f0b8b"]
    BB7["Block 7\n0x6f0b8c\n0x6f0bb7"]
    BB8["Block 8\n0x6f0bb8\n0x6f0be3"]
    BB9["Block 9\n0x6f0be4\n0x6f0bef"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB7
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f0b18 | 0x6f0b37 | 8 |
| 1 | 0x6f0b38 | 0x6f0b47 | 4 |
| 2 | 0x6f0b48 | 0x6f0b4b | 1 |
| 3 | 0x6f0b4c | 0x6f0b57 | 3 |
| 4 | 0x6f0b58 | 0x6f0b63 | 3 |
| 5 | 0x6f0b64 | 0x6f0b6b | 2 |
| 6 | 0x6f0b6c | 0x6f0b8b | 8 |
| 7 | 0x6f0b8c | 0x6f0bb7 | 11 |
| 8 | 0x6f0bb8 | 0x6f0be3 | 11 |
| 9 | 0x6f0be4 | 0x6f0bef | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 7, 6, 5, 4, 1 | out_edges=5 |
| jump_table_candidate | 0 | 0x6f0b48 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDie * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325d10, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x31b1f0, 8) |
| call_arg | callee: (ram, 0x324910, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SayDeathSample["SayDeathSample"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> SayDeathSample
    Say_callee["Say"]
    SayDeathSample -->|"call"| Say_callee
    Say_callee["Say"]
    SayDeathSample -->|"call"| Say_callee
    Blood_callee["Blood"]
    SayDeathSample -->|"call"| Blood_callee
    AddAudioEvent_callee["AddAudioEvent"]
    SayDeathSample -->|"call"| AddAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexDie` | `0x6f0ca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Say` | `CPed` | `0x325d10` | `0x6f0b88` | No | Yes | Say |
| `Say` | `CPed` | `0x325d10` | `0x6f0ba8` | No | Yes | Say |
| `Blood` | `CLocalisation` | `0x31b1f0` | `0x6f0bac` | No | Yes | Blood |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x324910` | `0x6f0be0` | No | Yes | AddAudioEvent |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f690` | — | — | INDIRECTION | No | Yes |
| `0x8ed600` | — | — | DATA | No | Yes |
| `0x6f0cc0` | CTaskComplexDie::CreateFirstSubTask | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexDie::SayDeathSample | CTaskComplexDie | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDie`

```mermaid
classDiagram
    class CTaskComplexDie {
        CTaskComplex super_CTaskComplex
        eWeaponType m_eMeansOfDeath
        AssocGroupId m_animGroup
        AnimationId m_animID
        float m_fBlendDelta
        CTaskComplexDie()
        CreateTask()
        CreateTask()
        CTaskComplexDie()
        virtual ~CTaskComplexDie()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9347b0`
