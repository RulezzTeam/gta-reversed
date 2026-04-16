# Function: `DefinedState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f4ec4` |
| **Signature** | `void DefinedState(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x7f4ec4` .. `0x7f4faf` |

## Function Metadata

**Comment:**

handy.cpp:120
DWARF DIE: 12cc3c3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f4ec4
 * Signature: void DefinedState(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* handy.cpp:120
   DWARF DIE: 12cc3c3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void DefinedState(void)

{
  RwRenderStateSet(rwRENDERSTATETEXTUREADDRESS,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATETEXTUREPERSPECTIVE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATESHADEMODE,(void *)0x2);
  RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x2);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  RwRenderStateSet(rwRENDERSTATEBORDERCOLOR,(void *)0xff000000);
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
                    /* Begin: inline uint16 GetFogRed(void) */
  RwRenderStateSet(rwRENDERSTATEFOGCOLOR,
                   (void *)((ulong)CTimeCycle::m_CurrentColours.m_nSkyBottomRed << 0x10 |
                            (ulong)CTimeCycle::m_CurrentColours.m_nSkyBottomGreen << 8 |
                            (ulong)CTimeCycle::m_CurrentColours.m_nSkyBottomBlue | 0xff000000));
  RwRenderStateSet(rwRENDERSTATEFOGTYPE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTION,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTIONREF,(void *)0x2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f4ed4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x1, 8)` | Direct function call |
| 1 | `0x7f4ed4` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0xa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7f4ed4` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0xa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7f4ed4` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0xa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7f4ee0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x5, 4), (const, 0x1, 8)` | Direct function call |
| 5 | `0x7f4ee0` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7f4ee0` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7f4ee0` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7f4eec` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 9 | `0x7f4eec` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7f4eec` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7f4eec` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7f4ef8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 13 | `0x7f4ef8` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7f4ef8` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7f4ef8` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7f4f04` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x2, 8)` | Direct function call |
| 17 | `0x7f4f04` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7f4f04` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7f4f04` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7f4f10` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8)` | Direct function call |
| 21 | `0x7f4f10` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7f4f10` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7f4f10` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7f4f1c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8)` | Direct function call |
| 25 | `0x7f4f1c` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7f4f1c` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7f4f1c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7f4f28` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 29 | `0x7f4f28` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7f4f28` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7f4f28` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7f4f34` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 33 | `0x7f4f34` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7f4f34` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7f4f34` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7f4f40` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xd, 4), (const, 0xff000000, 8)` | Direct function call |
| 37 | `0x7f4f40` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7f4f40` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7f4f40` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7f4f4c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 41 | `0x7f4f4c` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7f4f4c` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7f4f4c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7f4f5c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcd75f2, 2)` | Zero-extend integer to a larger bit-width |
| 45 | `0x7f4f60` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(ram, 0xcd75f4, 2)` | Zero-extend integer to a larger bit-width |
| 46 | `0x7f4f64` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcd75f6, 2)` | Zero-extend integer to a larger bit-width |
| 47 | `0x7f4f68` | **INT_LEFT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Left bit shift |
| 48 | `0x7f4f6c` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x8, 4)` | Left bit shift |
| 49 | `0x7f4f6c` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 50 | `0x7f4f70` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Bitwise OR |
| 51 | `0x7f4f74` | **INT_OR** | `(unique, 0x10000090, 8)` | `(register, 0x4040, 8), (const, 0xff000000, 8)` | Bitwise OR |
| 52 | `0x7f4f74` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 53 | `0x7f4f78` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xf, 4), (register, 0x4008, 8)` | Direct function call |
| 54 | `0x7f4f78` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7f4f78` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7f4f78` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7f4f84` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x10, 4), (const, 0x1, 8)` | Direct function call |
| 58 | `0x7f4f84` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7f4f84` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7f4f84` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7f4f90` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8)` | Direct function call |
| 62 | `0x7f4f90` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7f4f90` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7f4f90` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7f4f9c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1d, 4), (const, 0x5, 8)` | Direct function call |
| 66 | `0x7f4f9c` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7f4f9c` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7f4f9c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7f4fac` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x2, 8)` | Direct function call |
| 70 | `0x7f4fac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 71 | `0x7f4fac` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7f4fac` | **COPY** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2)` | Direct copy/assignment of a value |
| 73 | `0x7f4fac` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7f4fac` | **COPY** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2)` | Direct copy/assignment of a value |
| 75 | `0x7f4fac` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7f4fac` | **COPY** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 156 | Edges: 155

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f4ec4 | — |
| stmt_0 | StmtNode | call | 0x7f4ed4 | 0 |
| expr_1 | ExprNode | None (ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x1, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f4ed4 | 1 |
| expr_3 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0xa, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f4ed4 | 2 |
| expr_5 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0xa, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f4ed4 | 3 |
| expr_7 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0xa, 4) | — | — |
| stmt_8 | StmtNode | call | 0x7f4ee0 | 4 |
| expr_9 | ExprNode | None (ram, 0x321f40, 8), (const, 0x5, 4), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f4ee0 | 5 |
| expr_11 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0xe, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f4ee0 | 6 |
| expr_13 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0xe, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f4ee0 | 7 |
| expr_15 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0xe, 4) | — | — |
| stmt_16 | StmtNode | call | 0x7f4eec | 8 |
| expr_17 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f4eec | 9 |
| expr_19 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x14, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f4eec | 10 |
| expr_21 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x14, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f4eec | 11 |
| expr_23 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x14, 4) | — | — |
| stmt_24 | StmtNode | call | 0x7f4ef8 | 12 |
| expr_25 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f4ef8 | 13 |
| expr_27 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x18, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f4ef8 | 14 |
| expr_29 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x18, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f4ef8 | 15 |
| expr_31 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x18, 4) | — | — |
| stmt_32 | StmtNode | call | 0x7f4f04 | 16 |
| expr_33 | ExprNode | None (ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x2, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f4f04 | 17 |
| expr_35 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x1e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f4f04 | 18 |
| expr_37 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x1e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f4f04 | 19 |
| expr_39 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x1e, 4) | — | — |
| stmt_40 | StmtNode | call | 0x7f4f10 | 20 |
| expr_41 | ExprNode | None (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f4f10 | 21 |
| expr_43 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x22, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f4f10 | 22 |
| expr_45 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x22, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f4f10 | 23 |
| expr_47 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x22, 4) | — | — |
| stmt_48 | StmtNode | call | 0x7f4f1c | 24 |
| expr_49 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f4f1c | 25 |
| expr_51 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x28, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f4f1c | 26 |
| expr_53 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x28, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f4f1c | 27 |
| expr_55 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x28, 4) | — | — |
| stmt_56 | StmtNode | call | 0x7f4f28 | 28 |
| expr_57 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f4f28 | 29 |
| expr_59 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x2c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f4f28 | 30 |
| expr_61 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x2c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f4f28 | 31 |
| expr_63 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x2c, 4) | — | — |
| stmt_64 | StmtNode | call | 0x7f4f34 | 32 |
| expr_65 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f4f34 | 33 |
| expr_67 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x32, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f4f34 | 34 |
| expr_69 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x32, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f4f34 | 35 |
| expr_71 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x32, 4) | — | — |
| stmt_72 | StmtNode | call | 0x7f4f40 | 36 |
| expr_73 | ExprNode | None (ram, 0x321f40, 8), (const, 0xd, 4), (const, 0xff000000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f4f40 | 37 |
| expr_75 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x38, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f4f40 | 38 |
| expr_77 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x38, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f4f40 | 39 |
| expr_79 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x38, 4) | — | — |
| stmt_80 | StmtNode | call | 0x7f4f4c | 40 |
| expr_81 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f4f4c | 41 |
| expr_83 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x3e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f4f4c | 42 |
| expr_85 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x3e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f4f4c | 43 |
| expr_87 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x3e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f4f5c | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (ram, 0xcd75f2, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f4f60 | 45 |
| expr_91 | ExprNode | (register, 0x4050, 8) (ram, 0xcd75f4, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f4f64 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (ram, 0xcd75f6, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f4f68 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f4f6c | 48 |
| expr_97 | ExprNode | (unique, 0x8800, 8) (register, 0x4050, 8), (const, 0x8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f4f6c | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x8800, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f4f70 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f4f74 | 51 |
| expr_103 | ExprNode | (unique, 0x10000090, 8) (register, 0x4040, 8), (const, 0xff000000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f4f74 | 52 |
| expr_105 | ExprNode | (register, 0x4008, 8) (unique, 0x10000090, 8) | — | — |
| stmt_106 | StmtNode | call | 0x7f4f78 | 53 |
| expr_107 | ExprNode | None (ram, 0x321f40, 8), (const, 0xf, 4), (register, 0x4008, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f4f78 | 54 |
| expr_109 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x54, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f4f78 | 55 |
| expr_111 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x54, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f4f78 | 56 |
| expr_113 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x54, 4) | — | — |
| stmt_114 | StmtNode | call | 0x7f4f84 | 57 |
| expr_115 | ExprNode | None (ram, 0x321f40, 8), (const, 0x10, 4), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f4f84 | 58 |
| expr_117 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x58, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f4f84 | 59 |
| expr_119 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x58, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f4f84 | 60 |
| expr_121 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x58, 4) | — | — |
| stmt_122 | StmtNode | call | 0x7f4f90 | 61 |
| expr_123 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f4f90 | 62 |
| expr_125 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x5c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f4f90 | 63 |
| expr_127 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x5c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f4f90 | 64 |
| expr_129 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x5c, 4) | — | — |
| stmt_130 | StmtNode | call | 0x7f4f9c | 65 |
| expr_131 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1d, 4), (const, 0x5, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f4f9c | 66 |
| expr_133 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x60, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f4f9c | 67 |
| expr_135 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x60, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f4f9c | 68 |
| expr_137 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x60, 4) | — | — |
| stmt_138 | StmtNode | call | 0x7f4fac | 69 |
| expr_139 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x2, 8) | — | — |
| stmt_140 | StmtNode | return | 0x7f4fac | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f4fac | 71 |
| expr_143 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x6c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f4fac | 72 |
| expr_145 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f4fac | 73 |
| expr_147 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x6c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f4fac | 74 |
| expr_149 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f4fac | 75 |
| expr_151 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x6c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f4fac | 76 |
| expr_153 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f4ed4 | (ram, 0x321f40, 8)((const, 0x2, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x1, 8) | inferred |
| 1 | 0x7f4ed4 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0xa, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0xa, 4) | inferred |
| 2 | 0x7f4ed4 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0xa, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0xa, 4) | inferred |
| 3 | 0x7f4ed4 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0xa, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0xa, 4) | inferred |
| 4 | 0x7f4ee0 | (ram, 0x321f40, 8)((const, 0x5, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x5, 4), (const, 0x1, 8) | inferred |
| 5 | 0x7f4ee0 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0xe, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0xe, 4) | inferred |
| 6 | 0x7f4ee0 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0xe, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0xe, 4) | inferred |
| 7 | 0x7f4ee0 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0xe, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0xe, 4) | inferred |
| 8 | 0x7f4eec | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 9 | 0x7f4eec | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x14, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x14, 4) | inferred |
| 10 | 0x7f4eec | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x14, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x14, 4) | inferred |
| 11 | 0x7f4eec | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x14, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x14, 4) | inferred |
| 12 | 0x7f4ef8 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | inferred |
| 13 | 0x7f4ef8 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x18, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x18, 4) | inferred |
| 14 | 0x7f4ef8 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x18, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x18, 4) | inferred |
| 15 | 0x7f4ef8 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x18, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x18, 4) | inferred |
| 16 | 0x7f4f04 | (ram, 0x321f40, 8)((const, 0x7, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x2, 8) | inferred |
| 17 | 0x7f4f04 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x1e, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x1e, 4) | inferred |
| 18 | 0x7f4f04 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x1e, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x1e, 4) | inferred |
| 19 | 0x7f4f04 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x1e, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x1e, 4) | inferred |
| 20 | 0x7f4f10 | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | inferred |
| 21 | 0x7f4f10 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x22, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x22, 4) | inferred |
| 22 | 0x7f4f10 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x22, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x22, 4) | inferred |
| 23 | 0x7f4f10 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x22, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x22, 4) | inferred |
| 24 | 0x7f4f1c | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | inferred |
| 25 | 0x7f4f1c | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x28, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x28, 4) | inferred |
| 26 | 0x7f4f1c | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x28, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x28, 4) | inferred |
| 27 | 0x7f4f1c | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x28, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x28, 4) | inferred |
| 28 | 0x7f4f28 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 29 | 0x7f4f28 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x2c, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x2c, 4) | inferred |
| 30 | 0x7f4f28 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x2c, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x2c, 4) | inferred |
| 31 | 0x7f4f28 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x2c, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x2c, 4) | inferred |
| 32 | 0x7f4f34 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 33 | 0x7f4f34 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x32, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x32, 4) | inferred |
| 34 | 0x7f4f34 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x32, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x32, 4) | inferred |
| 35 | 0x7f4f34 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x32, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x32, 4) | inferred |
| 36 | 0x7f4f40 | (ram, 0x321f40, 8)((const, 0xd, 4), (const, 0xff000000, 8)) |  | (ram, 0x321f40, 8), (const, 0xd, 4), (const, 0xff000000, 8) | inferred |
| 37 | 0x7f4f40 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x38, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x38, 4) | inferred |
| 38 | 0x7f4f40 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x38, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x38, 4) | inferred |
| 39 | 0x7f4f40 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x38, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x38, 4) | inferred |
| 40 | 0x7f4f4c | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | inferred |
| 41 | 0x7f4f4c | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x3e, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x3e, 4) | inferred |
| 42 | 0x7f4f4c | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x3e, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x3e, 4) | inferred |
| 43 | 0x7f4f4c | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x3e, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x3e, 4) | inferred |
| 44 | 0x7f4f5c | (register, 0x4048, 8) = int_zext((ram, 0xcd75f2, 2)) | (register, 0x4048, 8) | (ram, 0xcd75f2, 2) | inferred |
| 45 | 0x7f4f60 | (register, 0x4050, 8) = int_zext((ram, 0xcd75f4, 2)) | (register, 0x4050, 8) | (ram, 0xcd75f4, 2) | inferred |
| 46 | 0x7f4f64 | (register, 0x4040, 8) = int_zext((ram, 0xcd75f6, 2)) | (register, 0x4040, 8) | (ram, 0xcd75f6, 2) | inferred |
| 47 | 0x7f4f68 | (register, 0x4048, 8) = int_left((register, 0x4048, 8), (const, 0x10, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 48 | 0x7f4f6c | (unique, 0x8800, 8) = int_left((register, 0x4050, 8), (const, 0x8, 4)) | (unique, 0x8800, 8) | (register, 0x4050, 8), (const, 0x8, 4) | inferred |
| 49 | 0x7f4f6c | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (unique, 0x8800, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x8800, 8) | inferred |
| 50 | 0x7f4f70 | (register, 0x4040, 8) = int_or((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 51 | 0x7f4f74 | (unique, 0x10000090, 8) = int_or((register, 0x4040, 8), (const, 0xff000000, 8)) | (unique, 0x10000090, 8) | (register, 0x4040, 8), (const, 0xff000000, 8) | inferred |
| 52 | 0x7f4f74 | (register, 0x4008, 8) = cast((unique, 0x10000090, 8)) | (register, 0x4008, 8) | (unique, 0x10000090, 8) | inferred |
| 53 | 0x7f4f78 | (ram, 0x321f40, 8)((const, 0xf, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0xf, 4), (register, 0x4008, 8) | inferred |
| 54 | 0x7f4f78 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x54, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x54, 4) | inferred |
| 55 | 0x7f4f78 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x54, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x54, 4) | inferred |
| 56 | 0x7f4f78 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x54, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x54, 4) | inferred |
| 57 | 0x7f4f84 | (ram, 0x321f40, 8)((const, 0x10, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x10, 4), (const, 0x1, 8) | inferred |
| 58 | 0x7f4f84 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x58, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x58, 4) | inferred |
| 59 | 0x7f4f84 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x58, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x58, 4) | inferred |
| 60 | 0x7f4f84 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x58, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x58, 4) | inferred |
| 61 | 0x7f4f90 | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | inferred |
| 62 | 0x7f4f90 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x5c, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x5c, 4) | inferred |
| 63 | 0x7f4f90 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x5c, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x5c, 4) | inferred |
| 64 | 0x7f4f90 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x5c, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x5c, 4) | inferred |
| 65 | 0x7f4f9c | (ram, 0x321f40, 8)((const, 0x1d, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0x1d, 4), (const, 0x5, 8) | inferred |
| 66 | 0x7f4f9c | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x60, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x60, 4) | inferred |
| 67 | 0x7f4f9c | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x60, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x60, 4) | inferred |
| 68 | 0x7f4f9c | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x60, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x60, 4) | inferred |
| 69 | 0x7f4fac | (ram, 0x321f40, 8)((const, 0x1e, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x2, 8) | inferred |
| 70 | 0x7f4fac | return  |  | (const, 0x0, 8) | inferred |
| 71 | 0x7f4fac | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x6c, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x6c, 4) | inferred |
| 72 | 0x7f4fac | (ram, 0xcd75f2, 2) = copy((ram, 0xcd75f2, 2)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2) | inferred |
| 73 | 0x7f4fac | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x6c, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x6c, 4) | inferred |
| 74 | 0x7f4fac | (ram, 0xcd75f4, 2) = copy((ram, 0xcd75f4, 2)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2) | inferred |
| 75 | 0x7f4fac | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x6c, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x6c, 4) | inferred |
| 76 | 0x7f4fac | (ram, 0xcd75f6, 2) = copy((ram, 0xcd75f6, 2)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4ec4\n0x7f4fac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f4ec4 | 0x7f4fac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4ec4\n0x7f4faf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f4ec4 | 0x7f4faf | 59 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DefinedState["DefinedState"]
    DefinedState_caller["DefinedState"]
    DefinedState_caller --> DefinedState
    RwRenderStateSet_callee["RwRenderStateSet"]
    DefinedState -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DefinedState -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DefinedState -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DefinedState -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DefinedState -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DefinedState -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DefinedState -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DefinedState -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DefinedState -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DefinedState -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DefinedState -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DefinedState -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DefinedState -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DefinedState -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DefinedState -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DefinedState -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DefinedState` | `—` | `0x31d4e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f4ed4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f4ee0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f4eec` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f4ef8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f4f04` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f4f10` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f4f1c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f4f28` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f4f34` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f4f40` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f4f4c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f4f78` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f4f84` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f4f90` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f4f9c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f4fac` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fb20` | — | — | DATA | No | Yes |
| `0x31d4ec` | DefinedState | — | COMPUTED_CALL | Yes | Yes |
| `0x887170` | — | — | INDIRECTION | No | Yes |
| `0x90dbd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | DefinedState | — | WRITE | Yes | Yes |
