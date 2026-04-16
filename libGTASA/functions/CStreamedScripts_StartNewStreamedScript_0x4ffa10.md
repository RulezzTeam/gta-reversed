# Function: `StartNewStreamedScript`

> **Qualified Name:** `CStreamedScripts::StartNewStreamedScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ffa10` |
| **Signature** | `CRunningScript * StartNewStreamedScript(CStreamedScripts * this, int32 StreamedScriptIndex)` |
| **Return Type** | `CRunningScript *` |
| **Namespace** | `CStreamedScripts` |
| **Class** | `CStreamedScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x4ffa10` .. `0x4ffacb` |

## Function Metadata

**Comment:**

script11.cpp:677
DWARF DIE: 63d4bf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CRunningScript * StartNewStreamedScript(CStreamedScripts * this, int32 StreamedScriptIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ffa10
 * Qualified namespace: CStreamedScripts
 * Class / struct (namespace): CStreamedScripts
 * Signature: CRunningScript * StartNewStreamedScript(CStreamedScripts * this, int32 StreamedScriptIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: StartNewScript @ 0x32f2b0 | CTheScripts
 * CALLEE: SetMissionDoesntRequireModel @ 0x320d80 | CStreaming
 * TYPE: UInt8 * | UInt8
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: CStreamedScripts * | CStreamedScripts
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* script11.cpp:677
   DWARF DIE: 63d4bf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CRunningScript * StartNewStreamedScript(CStreamedScripts * this, int32
   StreamedScriptIndex) */

CRunningScript * __thiscall
CStreamedScripts::StartNewStreamedScript(CStreamedScripts *this,int32 StreamedScriptIndex)

{
  CRunningScript *pCVar1;
  UInt8 *pStartPC;
  
                    /* Unresolved local var: UInt8 * pStartOfStreamedScript@[???]
                       Unresolved local var: CRunningScript * pNewOne@[???] */
                    /* Begin: inline UInt8 * GetPointerToStreamedScriptMemory(CStreamedScripts *
                       this, int32 StreamedScriptIndex) */
  pStartPC = this->ScriptStructures[StreamedScriptIndex].pStreamedScriptMemory;
  if ((pStartPC == (UInt8 *)0x0) && (IsMissionSave)) {
                    /* Begin: inline void RequestScript(int32 index, int32 flags) */
    CStreaming::RequestModel(StreamedScriptIndex + 0x6676,0xc);
    CStreaming::LoadAllRequestedModels(false);
    pStartPC = this->ScriptStructures[StreamedScriptIndex].pStreamedScriptMemory;
  }
  if (pStartPC == (UInt8 *)0x0) {
    pCVar1 = (CRunningScript *)0x0;
  }
  else {
    pCVar1 = CTheScripts::StartNewScript(pStartPC);
                    /* Begin: inline UInt8 GetNumUsersOfStreamedScript(CStreamedScripts * this,
                       int32 StreamedScriptIndex) */
    pCVar1->BaseAddressOfThisScript = pStartPC;
    pCVar1->bIsThisAStreamedScript = '\x01';
                    /* Begin: inline void SetMissionDoesntRequireScript(int32 index) */
    this->ScriptStructures[StreamedScriptIndex].NumberOfUsers =
         this->ScriptStructures[StreamedScriptIndex].NumberOfUsers + '\x01';
    CStreaming::SetMissionDoesntRequireModel(StreamedScriptIndex + 0x6676);
  }
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ffa30` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4ffa30` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4ffa30` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x10000026, 8), (unique, 0x6db00, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4ffa34` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8)` | Load value from memory address |
| 4 | `0x4ffa34` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4ffa38` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x4ffa38` | **CBRANCH** | `` | `(ram, 0x4ffa68, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4ffa48` | **CBRANCH** | `` | `(ram, 0x4ffa68, 1), (ram, 0xd885f5, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4ffa50` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x6676, 4)` | Integer addition |
| 9 | `0x4ffa58` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0xc, 4)` | Direct function call |
| 10 | `0x4ffa58` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4ffa60` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 12 | `0x4ffa60` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4ffa64` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000096, 8)` | Load value from memory address |
| 14 | `0x4ffa64` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4ffa68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x4ffa68` | **CBRANCH** | `` | `(ram, 0x4ffab0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4ffa68` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4ffa68` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4ffa70` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x4ffa70` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x4ffa74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f2b0, 8), (register, 0x40a8, 8)` | Direct function call |
| 22 | `0x4ffa74` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4ffa84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 24 | `0x4ffa84` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4ffa84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4ffa88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 27 | `0x4ffa88` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4ffa88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x117, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4ffa94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x4ffa94` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4ffa94` | **PTRADD** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000066, 8), (register, 0x40b8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4ffa94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4ffa9c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x6676, 4)` | Integer addition |
| 34 | `0x4ffaa0` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 35 | `0x4ffaa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 36 | `0x4ffaa4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4ffaa4` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4ffaa4` | **PTRADD** | `(unique, 0x100000ae, 8)` | `(unique, 0x10000076, 8), (register, 0x40b8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4ffaa4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4ffaa8` | **CALL** | `` | `(ram, 0x320d80, 8), (unique, 0x23d00, 4)` | Direct function call |
| 41 | `0x4ffaa8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4ffaac` | **BRANCH** | `` | `(ram, 0x4ffab4, 1)` | Unconditional jump to target address |
| 43 | `0x4ffab0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x4ffab4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 45 | `0x4ffab4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4ffab4` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4ffac8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 48 | `0x4ffac8` | **COPY** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pStartPC | (register, 0x40a8, 8) | ? | — | 66 | 243 | 177 |
| pStartPC | (register, 0x40a8, 8) | ? | — | 36 | 243 | 207 |
| pStartPC | (register, 0x40a8, 8) | ? | — | 65 | 243 | 178 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 71 | 321 | 250 |
| pCVar1 | (register, 0x40b0, 8) | ? | — | 106 | 244 | 138 |
| pCVar1 | (register, 0x40b0, 8) | ? | — | 130 | 244 | 114 |
| this | (register, 0x4000, 8) | ? | — | 318 | 330 | 12 |
| StreamedScriptIndex | (register, 0x4008, 4) | ? | — | 31 | 327 | 296 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CStreamedScripts * | 1 |
| StreamedScriptIndex | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CRunningScript * | (register, 0x4000, 8) |
| this | CStreamedScripts * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pStartPC | (register, 0x40a8, 8) | 0x4ffa68 | INT_EQUAL@0x4ffa68, CALL@0x4ffa74, STORE@0x4ffa84 |
| pCVar1 | (register, 0x40b0, 8) | 0x4ffab4 | COPY@0x4ffab4 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 26

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ffa10 | — |
| block_1 | BlockNode | B1 | 0x4ffa3c | — |
| block_2 | BlockNode | B2 | 0x4ffa4c | — |
| block_3 | BlockNode | B3 | 0x4ffa68 | — |
| block_4 | BlockNode | B4 | 0x4ffab0 | — |
| block_5 | BlockNode | B5 | 0x4ffa6c | — |
| block_6 | BlockNode | B6 | 0x4ffab4 | — |
| stmt_0 | StmtNode | assignment | 0x4ffa30 | 0 |
| expr_1 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ffa30 | 1 |
| expr_3 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ffa30 | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000026, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_6 | StmtNode | load | 0x4ffa34 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x1000008e, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ffa34 | 4 |
| expr_9 | ExprNode | (unique, 0x1000008e, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ffa38 | 5 |
| expr_11 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x4ffa38 | 6 |
| expr_13 | ExprNode | None (ram, 0x4ffa68, 1), (unique, 0x31400, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x4ffa48 | 7 |
| expr_15 | ExprNode | None (ram, 0x4ffa68, 1), (ram, 0xd885f5, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ffa50 | 8 |
| expr_17 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x6676, 4) | — | — |
| stmt_18 | StmtNode | call | 0x4ffa58 | 9 |
| expr_19 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0xc, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ffa58 | 10 |
| expr_21 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x3b, 4) | — | — |
| stmt_22 | StmtNode | call | 0x4ffa60 | 11 |
| expr_23 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ffa60 | 12 |
| expr_25 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x3f, 4) | — | — |
| stmt_26 | StmtNode | load | 0x4ffa64 | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x10000096, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ffa64 | 14 |
| expr_29 | ExprNode | (unique, 0x10000096, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ffa68 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x4ffa68 | 16 |
| expr_33 | ExprNode | None (ram, 0x4ffab0, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ffa68 | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_36 | StmtNode | assignment | 0x4ffa68 | 18 |
| expr_37 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ffa70 | 19 |
| expr_39 | ExprNode | (register, 0x40b8, 8) (register, 0x4008, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ffa70 | 20 |
| expr_41 | ExprNode | (register, 0x40b8, 8) (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | call | 0x4ffa74 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x32f2b0, 8), (register, 0x40a8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ffa74 | 22 |
| expr_45 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x47, 4) | — | — |
| stmt_46 | StmtNode | store | 0x4ffa84 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ffa84 | 24 |
| expr_49 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x4c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ffa84 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | store | 0x4ffa88 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ffa88 | 27 |
| expr_55 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x4f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ffa88 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x117, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4ffa94 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ffa94 | 30 |
| expr_61 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ffa94 | 31 |
| expr_63 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000066, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_64 | StmtNode | assignment | 0x4ffa94 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009e, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ffa9c | 33 |
| expr_67 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x6676, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4ffaa0 | 34 |
| expr_69 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | store | 0x4ffaa4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ffaa4 | 36 |
| expr_73 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x66, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ffaa4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ffaa4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x10000076, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_78 | StmtNode | assignment | 0x4ffaa4 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ae, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x4ffaa8 | 40 |
| expr_81 | ExprNode | None (ram, 0x320d80, 8), (unique, 0x23d00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4ffaa8 | 41 |
| expr_83 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x68, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x4ffaac | 42 |
| expr_85 | ExprNode | None (ram, 0x4ffab4, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ffab0 | 43 |
| expr_87 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ffab4 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (register, 0x40b0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4ffab4 | 45 |
| expr_91 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (register, 0x40b0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ffab4 | 46 |
| expr_93 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | — | — |
| stmt_94 | StmtNode | return | 0x4ffac8 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ffac8 | 48 |
| expr_97 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ffa30 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x4ffa30 | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4ffa30 | (register, 0x40b0, 8) = ptradd((unique, 0x10000026, 8), (unique, 0x6db00, 8), (const, 0x28, 8)) | (register, 0x40b0, 8) | (unique, 0x10000026, 8), (unique, 0x6db00, 8), (const, 0x28, 8) | inferred |
| 3 | 0x4ffa34 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x1000008e, 8) | exact |
| 4 | 0x4ffa34 | (unique, 0x1000008e, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4ffa38 | (unique, 0x31400, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4ffa38 | if ((unique, 0x31400, 1)) goto (ram, 0x4ffa68, 1) |  | (ram, 0x4ffa68, 1), (unique, 0x31400, 1) | inferred |
| 7 | 0x4ffa48 | if ((ram, 0xd885f5, 1)) goto (ram, 0x4ffa68, 1) |  | (ram, 0x4ffa68, 1), (ram, 0xd885f5, 1) | inferred |
| 8 | 0x4ffa50 | (unique, 0x23d00, 4) = (register, 0x4008, 4) + (const, 0x6676, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x6676, 4) | exact |
| 9 | 0x4ffa58 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0xc, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0xc, 4) | inferred |
| 10 | 0x4ffa58 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x3b, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x3b, 4) | inferred |
| 11 | 0x4ffa60 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 12 | 0x4ffa60 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x3f, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x3f, 4) | inferred |
| 13 | 0x4ffa64 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10000096, 8) | exact |
| 14 | 0x4ffa64 | (unique, 0x10000096, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4ffa68 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4ffa68 | if ((unique, 0x31600, 1)) goto (ram, 0x4ffab0, 1) |  | (ram, 0x4ffab0, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x4ffa68 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 18 | 0x4ffa68 | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | inferred |
| 19 | 0x4ffa70 | (register, 0x40b8, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40b8, 8) | (register, 0x4008, 4) | inferred |
| 20 | 0x4ffa70 | (register, 0x40b8, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40b8, 8) | (register, 0x4008, 4) | inferred |
| 21 | 0x4ffa74 | (register, 0x4000, 8) = (ram, 0x32f2b0, 8)((register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x32f2b0, 8), (register, 0x40a8, 8) | inferred |
| 22 | 0x4ffa74 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x47, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x47, 4) | inferred |
| 23 | 0x4ffa84 | *((unique, 0xc200, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | exact |
| 24 | 0x4ffa84 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x4c, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x4c, 4) | inferred |
| 25 | 0x4ffa84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 26 | 0x4ffa88 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 27 | 0x4ffa88 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x4f, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x4f, 4) | inferred |
| 28 | 0x4ffa88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x117, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x117, 8) | inferred |
| 29 | 0x4ffa94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x4ffa94 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4ffa94 | (unique, 0x1000009e, 8) = ptradd((unique, 0x10000066, 8), (register, 0x40b8, 8), (const, 0x28, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000066, 8), (register, 0x40b8, 8), (const, 0x28, 8) | inferred |
| 32 | 0x4ffa94 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009e, 8), (const, 0x8, 8) | inferred |
| 33 | 0x4ffa9c | (unique, 0x23d00, 4) = (register, 0x4008, 4) + (const, 0x6676, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x6676, 4) | exact |
| 34 | 0x4ffaa0 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 35 | 0x4ffaa4 | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 36 | 0x4ffaa4 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x66, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x66, 4) | inferred |
| 37 | 0x4ffaa4 | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4ffaa4 | (unique, 0x100000ae, 8) = ptradd((unique, 0x10000076, 8), (register, 0x40b8, 8), (const, 0x28, 8)) | (unique, 0x100000ae, 8) | (unique, 0x10000076, 8), (register, 0x40b8, 8), (const, 0x28, 8) | inferred |
| 39 | 0x4ffaa4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ae, 8), (const, 0x8, 8) | inferred |
| 40 | 0x4ffaa8 | (ram, 0x320d80, 8)((unique, 0x23d00, 4)) |  | (ram, 0x320d80, 8), (unique, 0x23d00, 4) | inferred |
| 41 | 0x4ffaa8 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x68, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x68, 4) | inferred |
| 42 | 0x4ffaac | branch((ram, 0x4ffab4, 1)) |  | (ram, 0x4ffab4, 1) | inferred |
| 43 | 0x4ffab0 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x4ffab4 | (register, 0x4000, 8) = copy((register, 0x40b0, 8)) | (register, 0x4000, 8) | (register, 0x40b0, 8) | inferred |
| 45 | 0x4ffab4 | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 46 | 0x4ffab4 | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | inferred |
| 47 | 0x4ffac8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x4ffac8 | (ram, 0xd885f5, 1) = copy((ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4ffa10\n0x4ffa38"]
    BB1["Block 1\n0x4ffa3c\n0x4ffa48"]
    BB2["Block 2\n0x4ffa4c\n0x4ffa64"]
    BB3["Block 3\n0x4ffa68\n0x4ffa68"]
    BB4["Block 4\n0x4ffab0\n0x4ffab0"]
    BB5["Block 5\n0x4ffa6c\n0x4ffaac"]
    BB6["Block 6\n0x4ffab4\n0x4ffac8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ffa10 | 0x4ffa38 | 0 | 2 |
| 1 | 0x4ffa3c | 0x4ffa48 | 1 | 2 |
| 2 | 0x4ffa4c | 0x4ffa64 | 1 | 1 |
| 3 | 0x4ffa68 | 0x4ffa68 | 3 | 2 |
| 4 | 0x4ffab0 | 0x4ffab0 | 1 | 1 |
| 5 | 0x4ffa6c | 0x4ffaac | 1 | 1 |
| 6 | 0x4ffab4 | 0x4ffac8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4ffa10\n0x4ffa3b"]
    BB1["Block 1\n0x4ffa3c\n0x4ffa4b"]
    BB2["Block 2\n0x4ffa4c\n0x4ffa67"]
    BB3["Block 3\n0x4ffa68\n0x4ffa6b"]
    BB4["Block 4\n0x4ffa6c\n0x4ffaaf"]
    BB5["Block 5\n0x4ffab0\n0x4ffab3"]
    BB6["Block 6\n0x4ffab4\n0x4ffacb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ffa10 | 0x4ffa3b | 11 |
| 1 | 0x4ffa3c | 0x4ffa4b | 4 |
| 2 | 0x4ffa4c | 0x4ffa67 | 7 |
| 3 | 0x4ffa68 | 0x4ffa6b | 1 |
| 4 | 0x4ffa6c | 0x4ffaaf | 17 |
| 5 | 0x4ffab0 | 0x4ffab3 | 1 |
| 6 | 0x4ffab4 | 0x4ffacb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CStreamedScripts * |
| parameter | StreamedScriptIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x32f2b0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x320d80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    StartNewStreamedScript["StartNewStreamedScript"]
    StartNewStreamedScript_caller["StartNewStreamedScript"]
    StartNewStreamedScript_caller --> StartNewStreamedScript
    RequestModel_callee["RequestModel"]
    StartNewStreamedScript -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    StartNewStreamedScript -->|"call"| LoadAllRequestedModels_callee
    StartNewScript_callee["StartNewScript"]
    StartNewStreamedScript -->|"call"| StartNewScript_callee
    SetMissionDoesntRequireModel_callee["SetMissionDoesntRequireModel"]
    StartNewStreamedScript -->|"call"| SetMissionDoesntRequireModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartNewStreamedScript` | `CStreamedScripts` | `0x326f50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4ffa58` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4ffa60` | No | Yes | LoadAllRequestedModels |
| `StartNewScript` | `CTheScripts` | `0x32f2b0` | `0x4ffa74` | No | Yes | StartNewScript |
| `SetMissionDoesntRequireModel` | `CStreaming` | `0x320d80` | `0x4ffaa8` | No | Yes | SetMissionDoesntRequireModel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944858` | — | — | DATA | No | Yes |
| `0x326f5c` | CStreamedScripts::StartNewStreamedScript | CStreamedScripts | COMPUTED_CALL | Yes | Yes |
| `0x872cc8` | — | — | INDIRECTION | No | Yes |
| `0x8b9590` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CStreamedScripts::StartNewStreamedScript | CStreamedScripts | WRITE | Yes | Yes |

## Class Context: `CStreamedScripts`

```mermaid
classDiagram
    class CStreamedScripts {
        streamed_script_struct[82] ScriptStructures
        UInt32 SizeOfLargestStreamedScript
        UInt16 NumberOfStreamedScripts
        GetProperIndexFromIndexUsedByScript()
        RegisterScript()
        StartNewStreamedScript()
        ReInitialise()
        ReadStreamedScriptData()
    }
    note "No inheritance relations found"
```

