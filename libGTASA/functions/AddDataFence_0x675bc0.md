# Function: `AddDataFence`

| Property | Value |
| -------- | ----- |
| **Address** | `0x675bc0` |
| **Signature** | `void AddDataFence(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x675bc0` .. `0x675c37` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:134
DWARF DIE: cdcaa2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x675bc0
 * Signature: void AddDataFence(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: short * | short
 * TYPE: bool | bool
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* savegame_overlay.cpp:134
   DWARF DIE: cdcaa2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AddDataFence(void)

{
  short sVar1;
  bool bVar2;
  short *pData;
  
                    /* Unresolved local var: bool lastUseDataFence@[???]
                       Unresolved local var: short tDataFence@[???] */
  bVar2 = UseDataFence;
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
  UseDataFence = false;
  sVar1 = (short)currentSaveFenceCount + DataFence;
  currentSaveFenceCount = currentSaveFenceCount + 1;
  pData = malloc(2);
  *pData = sVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,2);
  free(pData);
  UseDataFence = bVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x675bc0` | **COPY** | `(unique, 0x1000001f, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x675bf8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x675bfc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 3 | `0x675c04` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x1000001b, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 4 | `0x675c08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 5 | `0x675c08` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x675c08` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x675c08` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x10000020, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x675c08` | **COPY** | `(unique, 0x10000020, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 9 | `0x675c14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 10 | `0x675c14` | **SUBPIECE** | `(unique, 0x1000001b, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x675c14` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x675c14` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x675c14` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x675c18` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 15 | `0x675c18` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x675c18` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x675c18` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x675c20` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x675c20` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x675c20` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x675c20` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x675c24` | **COPY** | `(ram, 0xd88608, 1)` | `(unique, 0x1000001f, 1)` | Direct copy/assignment of a value |
| 23 | `0x675c34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x675c34` | **COPY** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2)` | Direct copy/assignment of a value |
| 25 | `0x675c34` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 26 | `0x675c34` | **COPY** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4000, 8) | ? | — | 65 | 75 | 10 |
| sVar1 | (unique, 0x74a00, 2) | ? | — | 60 | 70 | 10 |
| bVar2 | (unique, 0x1000001f, 1) | ? | — | 78 | 197 | 119 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x675bc0 | — |
| stmt_0 | StmtNode | assignment | 0x675bc0 | 0 |
| expr_1 | ExprNode | (unique, 0x1000001f, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x675bf8 | 1 |
| expr_3 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x675bfc | 2 |
| expr_5 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x675c04 | 3 |
| expr_7 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000001b, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_8 | StmtNode | call | 0x675c08 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x675c08 | 5 |
| expr_11 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x41, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x675c08 | 6 |
| expr_13 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x41, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x675c08 | 7 |
| expr_15 | ExprNode | (ram, 0xd88610, 4) (unique, 0x10000020, 4), (const, 0x41, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x675c08 | 8 |
| expr_17 | ExprNode | (unique, 0x10000020, 4) (unique, 0x22f00, 4) | — | — |
| stmt_18 | StmtNode | store | 0x675c14 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x675c14 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001b, 2) (ram, 0xd88610, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x675c14 | 11 |
| expr_23 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x46, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x675c14 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x46, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x675c14 | 13 |
| expr_27 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x46, 4) | — | — |
| stmt_28 | StmtNode | call | 0x675c18 | 14 |
| expr_29 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x675c18 | 15 |
| expr_31 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x48, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x675c18 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x48, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x675c18 | 17 |
| expr_35 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x48, 4) | — | — |
| stmt_36 | StmtNode | call | 0x675c20 | 18 |
| expr_37 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x675c20 | 19 |
| expr_39 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x4b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x675c20 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x4b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x675c20 | 21 |
| expr_43 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x4b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x675c24 | 22 |
| expr_45 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000001f, 1) | — | — |
| stmt_46 | StmtNode | return | 0x675c34 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x675c34 | 24 |
| expr_49 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x675c34 | 25 |
| expr_51 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x675c34 | 26 |
| expr_53 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x675bc0 | (unique, 0x1000001f, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000001f, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x675bf8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x675bfc | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 3 | 0x675c04 | (unique, 0x74a00, 2) = (unique, 0x1000001b, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x1000001b, 2), (ram, 0x98bdbe, 2) | exact |
| 4 | 0x675c08 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 5 | 0x675c08 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x41, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x41, 4) | inferred |
| 6 | 0x675c08 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x41, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x41, 4) | inferred |
| 7 | 0x675c08 | (ram, 0xd88610, 4) = indirect((unique, 0x10000020, 4), (const, 0x41, 4)) | (ram, 0xd88610, 4) | (unique, 0x10000020, 4), (const, 0x41, 4) | inferred |
| 8 | 0x675c08 | (unique, 0x10000020, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000020, 4) | (unique, 0x22f00, 4) | inferred |
| 9 | 0x675c14 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 10 | 0x675c14 | (unique, 0x1000001b, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x1000001b, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 11 | 0x675c14 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x46, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x46, 4) | inferred |
| 12 | 0x675c14 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x46, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x46, 4) | inferred |
| 13 | 0x675c14 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x46, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x46, 4) | inferred |
| 14 | 0x675c18 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 15 | 0x675c18 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x48, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x48, 4) | inferred |
| 16 | 0x675c18 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x48, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x48, 4) | inferred |
| 17 | 0x675c18 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x48, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x48, 4) | inferred |
| 18 | 0x675c20 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x675c20 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x4b, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x4b, 4) | inferred |
| 20 | 0x675c20 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4b, 4) | inferred |
| 21 | 0x675c20 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x4b, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x4b, 4) | inferred |
| 22 | 0x675c24 | (ram, 0xd88608, 1) = copy((unique, 0x1000001f, 1)) | (ram, 0xd88608, 1) | (unique, 0x1000001f, 1) | inferred |
| 23 | 0x675c34 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x675c34 | (ram, 0x98bdbe, 2) = copy((ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2) | inferred |
| 25 | 0x675c34 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 26 | 0x675c34 | (ram, 0xd88610, 4) = copy((ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x675bc0\n0x675c34"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x675bc0 | 0x675c34 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x675bc0\n0x675c37"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x675bc0 | 0x675c37 | 30 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddDataFence["AddDataFence"]
    AddDataFence_caller["AddDataFence"]
    AddDataFence_caller --> AddDataFence
    malloc_callee["malloc"]
    AddDataFence -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    AddDataFence -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    AddDataFence -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddDataFence` | `—` | `0x320430` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x675c08` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x675c18` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x675c20` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9412c8` | — | — | DATA | No | Yes |
| `0x32043c` | AddDataFence | — | COMPUTED_CALL | Yes | Yes |
| `0x87bf20` | — | — | INDIRECTION | No | Yes |
| `0x8deea8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | AddDataFence | — | WRITE | Yes | Yes |
