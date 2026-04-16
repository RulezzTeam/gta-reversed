# Function: `InitialiseSpecialAnimGroupsAttachedToCharModels`

> **Qualified Name:** `CTheScripts::InitialiseSpecialAnimGroupsAttachedToCharModels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x504868` |
| **Signature** | `void InitialiseSpecialAnimGroupsAttachedToCharModels(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x504868` .. `0x5048b7` |

## Function Metadata

**Comment:**

script12.cpp:115
DWARF DIE: 65ba28
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x504868
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void InitialiseSpecialAnimGroupsAttachedToCharModels(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* script12.cpp:115
   DWARF DIE: 65ba28
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTheScripts::InitialiseSpecialAnimGroupsAttachedToCharModels(void)

{
                    /* Unresolved local var: UInt16 loop@[???]
                       Begin: inline void InitialiseSpecialAnimGroup(UInt16 ArrayIndex) */
  ScriptAttachedAnimGroups[0].CharModelIndex = -1;
  ScriptAttachedAnimGroups[0].AnimGroupName[0] = '\0';
  ScriptAttachedAnimGroups[1].CharModelIndex = -1;
  ScriptAttachedAnimGroups[1].AnimGroupName[0] = '\0';
  ScriptAttachedAnimGroups[2].CharModelIndex = -1;
  ScriptAttachedAnimGroups[2].AnimGroupName[0] = '\0';
  ScriptAttachedAnimGroups[3].CharModelIndex = -1;
  ScriptAttachedAnimGroups[3].AnimGroupName[0] = '\0';
  ScriptAttachedAnimGroups[4].CharModelIndex = -1;
  ScriptAttachedAnimGroups[4].AnimGroupName[0] = '\0';
  ScriptAttachedAnimGroups[5].CharModelIndex = -1;
  ScriptAttachedAnimGroups[5].AnimGroupName[0] = '\0';
  ScriptAttachedAnimGroups[6].CharModelIndex = -1;
  ScriptAttachedAnimGroups[6].AnimGroupName[0] = '\0';
  ScriptAttachedAnimGroups[7].CharModelIndex = -1;
  ScriptAttachedAnimGroups[7].AnimGroupName[0] = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x504874` | **COPY** | `(ram, 0xafef68, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1 | `0x504878` | **COPY** | `(ram, 0xafef6c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x50487c` | **COPY** | `(ram, 0xafef7c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 3 | `0x504880` | **COPY** | `(ram, 0xafef80, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x504884` | **COPY** | `(ram, 0xafef90, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 5 | `0x504888` | **COPY** | `(ram, 0xafef94, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x50488c` | **COPY** | `(ram, 0xafefa4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 7 | `0x504890` | **COPY** | `(ram, 0xafefa8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x504894` | **COPY** | `(ram, 0xafefb8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 9 | `0x504898` | **COPY** | `(ram, 0xafefbc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x50489c` | **COPY** | `(ram, 0xafefcc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 11 | `0x5048a0` | **COPY** | `(ram, 0xafefd0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x5048a4` | **COPY** | `(ram, 0xafefe0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 13 | `0x5048a8` | **COPY** | `(ram, 0xafefe4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x5048ac` | **COPY** | `(ram, 0xafeff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 15 | `0x5048b0` | **COPY** | `(ram, 0xafeff8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16 | `0x5048b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x5048b4` | **COPY** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4)` | Direct copy/assignment of a value |
| 18 | `0x5048b4` | **COPY** | `(ram, 0xafef6c, 1)` | `(ram, 0xafef6c, 1)` | Direct copy/assignment of a value |
| 19 | `0x5048b4` | **COPY** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4)` | Direct copy/assignment of a value |
| 20 | `0x5048b4` | **COPY** | `(ram, 0xafef80, 1)` | `(ram, 0xafef80, 1)` | Direct copy/assignment of a value |
| 21 | `0x5048b4` | **COPY** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4)` | Direct copy/assignment of a value |
| 22 | `0x5048b4` | **COPY** | `(ram, 0xafef94, 1)` | `(ram, 0xafef94, 1)` | Direct copy/assignment of a value |
| 23 | `0x5048b4` | **COPY** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4)` | Direct copy/assignment of a value |
| 24 | `0x5048b4` | **COPY** | `(ram, 0xafefa8, 1)` | `(ram, 0xafefa8, 1)` | Direct copy/assignment of a value |
| 25 | `0x5048b4` | **COPY** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4)` | Direct copy/assignment of a value |
| 26 | `0x5048b4` | **COPY** | `(ram, 0xafefbc, 1)` | `(ram, 0xafefbc, 1)` | Direct copy/assignment of a value |
| 27 | `0x5048b4` | **COPY** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4)` | Direct copy/assignment of a value |
| 28 | `0x5048b4` | **COPY** | `(ram, 0xafefd0, 1)` | `(ram, 0xafefd0, 1)` | Direct copy/assignment of a value |
| 29 | `0x5048b4` | **COPY** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4)` | Direct copy/assignment of a value |
| 30 | `0x5048b4` | **COPY** | `(ram, 0xafefe4, 1)` | `(ram, 0xafefe4, 1)` | Direct copy/assignment of a value |
| 31 | `0x5048b4` | **COPY** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4)` | Direct copy/assignment of a value |
| 32 | `0x5048b4` | **COPY** | `(ram, 0xafeff8, 1)` | `(ram, 0xafeff8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x504868 | — |
| stmt_0 | StmtNode | assignment | 0x504874 | 0 |
| expr_1 | ExprNode | (ram, 0xafef68, 4) (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x504878 | 1 |
| expr_3 | ExprNode | (ram, 0xafef6c, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x50487c | 2 |
| expr_5 | ExprNode | (ram, 0xafef7c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x504880 | 3 |
| expr_7 | ExprNode | (ram, 0xafef80, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x504884 | 4 |
| expr_9 | ExprNode | (ram, 0xafef90, 4) (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x504888 | 5 |
| expr_11 | ExprNode | (ram, 0xafef94, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x50488c | 6 |
| expr_13 | ExprNode | (ram, 0xafefa4, 4) (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x504890 | 7 |
| expr_15 | ExprNode | (ram, 0xafefa8, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x504894 | 8 |
| expr_17 | ExprNode | (ram, 0xafefb8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x504898 | 9 |
| expr_19 | ExprNode | (ram, 0xafefbc, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x50489c | 10 |
| expr_21 | ExprNode | (ram, 0xafefcc, 4) (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5048a0 | 11 |
| expr_23 | ExprNode | (ram, 0xafefd0, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5048a4 | 12 |
| expr_25 | ExprNode | (ram, 0xafefe0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5048a8 | 13 |
| expr_27 | ExprNode | (ram, 0xafefe4, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5048ac | 14 |
| expr_29 | ExprNode | (ram, 0xafeff4, 4) (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5048b0 | 15 |
| expr_31 | ExprNode | (ram, 0xafeff8, 1) (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | return | 0x5048b4 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5048b4 | 17 |
| expr_35 | ExprNode | (ram, 0xafef68, 4) (ram, 0xafef68, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5048b4 | 18 |
| expr_37 | ExprNode | (ram, 0xafef6c, 1) (ram, 0xafef6c, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5048b4 | 19 |
| expr_39 | ExprNode | (ram, 0xafef7c, 4) (ram, 0xafef7c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5048b4 | 20 |
| expr_41 | ExprNode | (ram, 0xafef80, 1) (ram, 0xafef80, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5048b4 | 21 |
| expr_43 | ExprNode | (ram, 0xafef90, 4) (ram, 0xafef90, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5048b4 | 22 |
| expr_45 | ExprNode | (ram, 0xafef94, 1) (ram, 0xafef94, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5048b4 | 23 |
| expr_47 | ExprNode | (ram, 0xafefa4, 4) (ram, 0xafefa4, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5048b4 | 24 |
| expr_49 | ExprNode | (ram, 0xafefa8, 1) (ram, 0xafefa8, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5048b4 | 25 |
| expr_51 | ExprNode | (ram, 0xafefb8, 4) (ram, 0xafefb8, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5048b4 | 26 |
| expr_53 | ExprNode | (ram, 0xafefbc, 1) (ram, 0xafefbc, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5048b4 | 27 |
| expr_55 | ExprNode | (ram, 0xafefcc, 4) (ram, 0xafefcc, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5048b4 | 28 |
| expr_57 | ExprNode | (ram, 0xafefd0, 1) (ram, 0xafefd0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5048b4 | 29 |
| expr_59 | ExprNode | (ram, 0xafefe0, 4) (ram, 0xafefe0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5048b4 | 30 |
| expr_61 | ExprNode | (ram, 0xafefe4, 1) (ram, 0xafefe4, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5048b4 | 31 |
| expr_63 | ExprNode | (ram, 0xafeff4, 4) (ram, 0xafeff4, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5048b4 | 32 |
| expr_65 | ExprNode | (ram, 0xafeff8, 1) (ram, 0xafeff8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x504874 | (ram, 0xafef68, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xafef68, 4) | (const, 0xffffffff, 4) | inferred |
| 1 | 0x504878 | (ram, 0xafef6c, 1) = copy((const, 0x0, 1)) | (ram, 0xafef6c, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x50487c | (ram, 0xafef7c, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xafef7c, 4) | (const, 0xffffffff, 4) | inferred |
| 3 | 0x504880 | (ram, 0xafef80, 1) = copy((const, 0x0, 1)) | (ram, 0xafef80, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x504884 | (ram, 0xafef90, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xafef90, 4) | (const, 0xffffffff, 4) | inferred |
| 5 | 0x504888 | (ram, 0xafef94, 1) = copy((const, 0x0, 1)) | (ram, 0xafef94, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x50488c | (ram, 0xafefa4, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xafefa4, 4) | (const, 0xffffffff, 4) | inferred |
| 7 | 0x504890 | (ram, 0xafefa8, 1) = copy((const, 0x0, 1)) | (ram, 0xafefa8, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x504894 | (ram, 0xafefb8, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xafefb8, 4) | (const, 0xffffffff, 4) | inferred |
| 9 | 0x504898 | (ram, 0xafefbc, 1) = copy((const, 0x0, 1)) | (ram, 0xafefbc, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x50489c | (ram, 0xafefcc, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xafefcc, 4) | (const, 0xffffffff, 4) | inferred |
| 11 | 0x5048a0 | (ram, 0xafefd0, 1) = copy((const, 0x0, 1)) | (ram, 0xafefd0, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x5048a4 | (ram, 0xafefe0, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xafefe0, 4) | (const, 0xffffffff, 4) | inferred |
| 13 | 0x5048a8 | (ram, 0xafefe4, 1) = copy((const, 0x0, 1)) | (ram, 0xafefe4, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x5048ac | (ram, 0xafeff4, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xafeff4, 4) | (const, 0xffffffff, 4) | inferred |
| 15 | 0x5048b0 | (ram, 0xafeff8, 1) = copy((const, 0x0, 1)) | (ram, 0xafeff8, 1) | (const, 0x0, 1) | inferred |
| 16 | 0x5048b4 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x5048b4 | (ram, 0xafef68, 4) = copy((ram, 0xafef68, 4)) | (ram, 0xafef68, 4) | (ram, 0xafef68, 4) | inferred |
| 18 | 0x5048b4 | (ram, 0xafef6c, 1) = copy((ram, 0xafef6c, 1)) | (ram, 0xafef6c, 1) | (ram, 0xafef6c, 1) | inferred |
| 19 | 0x5048b4 | (ram, 0xafef7c, 4) = copy((ram, 0xafef7c, 4)) | (ram, 0xafef7c, 4) | (ram, 0xafef7c, 4) | inferred |
| 20 | 0x5048b4 | (ram, 0xafef80, 1) = copy((ram, 0xafef80, 1)) | (ram, 0xafef80, 1) | (ram, 0xafef80, 1) | inferred |
| 21 | 0x5048b4 | (ram, 0xafef90, 4) = copy((ram, 0xafef90, 4)) | (ram, 0xafef90, 4) | (ram, 0xafef90, 4) | inferred |
| 22 | 0x5048b4 | (ram, 0xafef94, 1) = copy((ram, 0xafef94, 1)) | (ram, 0xafef94, 1) | (ram, 0xafef94, 1) | inferred |
| 23 | 0x5048b4 | (ram, 0xafefa4, 4) = copy((ram, 0xafefa4, 4)) | (ram, 0xafefa4, 4) | (ram, 0xafefa4, 4) | inferred |
| 24 | 0x5048b4 | (ram, 0xafefa8, 1) = copy((ram, 0xafefa8, 1)) | (ram, 0xafefa8, 1) | (ram, 0xafefa8, 1) | inferred |
| 25 | 0x5048b4 | (ram, 0xafefb8, 4) = copy((ram, 0xafefb8, 4)) | (ram, 0xafefb8, 4) | (ram, 0xafefb8, 4) | inferred |
| 26 | 0x5048b4 | (ram, 0xafefbc, 1) = copy((ram, 0xafefbc, 1)) | (ram, 0xafefbc, 1) | (ram, 0xafefbc, 1) | inferred |
| 27 | 0x5048b4 | (ram, 0xafefcc, 4) = copy((ram, 0xafefcc, 4)) | (ram, 0xafefcc, 4) | (ram, 0xafefcc, 4) | inferred |
| 28 | 0x5048b4 | (ram, 0xafefd0, 1) = copy((ram, 0xafefd0, 1)) | (ram, 0xafefd0, 1) | (ram, 0xafefd0, 1) | inferred |
| 29 | 0x5048b4 | (ram, 0xafefe0, 4) = copy((ram, 0xafefe0, 4)) | (ram, 0xafefe0, 4) | (ram, 0xafefe0, 4) | inferred |
| 30 | 0x5048b4 | (ram, 0xafefe4, 1) = copy((ram, 0xafefe4, 1)) | (ram, 0xafefe4, 1) | (ram, 0xafefe4, 1) | inferred |
| 31 | 0x5048b4 | (ram, 0xafeff4, 4) = copy((ram, 0xafeff4, 4)) | (ram, 0xafeff4, 4) | (ram, 0xafeff4, 4) | inferred |
| 32 | 0x5048b4 | (ram, 0xafeff8, 1) = copy((ram, 0xafeff8, 1)) | (ram, 0xafeff8, 1) | (ram, 0xafeff8, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x504868\n0x5048b4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x504868 | 0x5048b4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x504868\n0x5048b7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x504868 | 0x5048b7 | 20 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitialiseSpecialAnimGroupsAttachedToCharModels["InitialiseSpecialAnimGroupsAttachedToCharModels"]
    InitialiseSpecialAnimGroupsAttachedToCharModels_caller["InitialiseSpecialAnimGroupsAttachedToCharModels"]
    InitialiseSpecialAnimGroupsAttachedToCharModels_caller --> InitialiseSpecialAnimGroupsAttachedToCharModels
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseSpecialAnimGroupsAttachedToCharModels` | `CTheScripts` | `0x325260` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9439e0` | — | — | DATA | No | Yes |
| `0x32526c` | CTheScripts::InitialiseSpecialAnimGroupsAttachedToCharModels | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x872d20` | — | — | INDIRECTION | No | Yes |
| `0x8b9720` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CTheScripts::InitialiseSpecialAnimGroupsAttachedToCharModels | CTheScripts | DATA | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

