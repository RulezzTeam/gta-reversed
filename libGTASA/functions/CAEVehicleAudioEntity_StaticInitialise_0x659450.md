# Function: `StaticInitialise`

> **Qualified Name:** `CAEVehicleAudioEntity::StaticInitialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x659450` |
| **Signature** | `void StaticInitialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x659450` .. `0x6594f3` |

## Function Metadata

**Comment:**

AudioEngineInit_overlay.cpp:647
DWARF DIE: c226a0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x659450
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void StaticInitialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AudioEngineInit_overlay.cpp:647
   DWARF DIE: c226a0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CAEVehicleAudioEntity::StaticInitialise(void)

{
  s_DummyEngineSlots[2].BankId = -1;
  s_DummyEngineSlots[2].NumberOfUsers = 0;
  s_DummyEngineSlots[3].BankId = -1;
  s_DummyEngineSlots[3].NumberOfUsers = 0;
                    /* Unresolved local var: Int16 i@[???] */
  s_DummyEngineSlots[0].BankId = -1;
  s_DummyEngineSlots[0].NumberOfUsers = 0;
  s_DummyEngineSlots[1].BankId = -1;
  s_DummyEngineSlots[1].NumberOfUsers = 0;
  s_DummyEngineSlots[6].BankId = -1;
  s_DummyEngineSlots[6].NumberOfUsers = 0;
  s_DummyEngineSlots[7].BankId = -1;
  s_DummyEngineSlots[7].NumberOfUsers = 0;
  s_DummyEngineSlots[4].BankId = -1;
  s_DummyEngineSlots[4].NumberOfUsers = 0;
  s_DummyEngineSlots[5].BankId = -1;
  s_DummyEngineSlots[5].NumberOfUsers = 0;
  s_DummyEngineSlots[8].BankId = -1;
  s_DummyEngineSlots[8].NumberOfUsers = 0;
  s_DummyEngineSlots[9].BankId = -1;
  s_DummyEngineSlots[9].NumberOfUsers = 0;
  CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x8a,0x13);
  CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0xd,0x12);
  CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x4a,0x11);
  s_pVehicleAudioSettingsForRadio = (tVehicleAudioSettings *)0x0;
  s_pPlayerAttachedForRadio = (CPlayerPed *)0x0;
  s_pPlayerDriver = (CPlayerPed *)0x0;
  s_NextDummyEngineSlot = 0;
  s_HelicoptorsDisabled = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x659470` | **PIECE** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63fc, 4), (ram, 0xcb63f8, 4)` | Concatenate two values into a larger one |
| 1 | `0x659470` | **PIECE** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f4, 4), (ram, 0xcb63f0, 4)` | Concatenate two values into a larger one |
| 2 | `0x659470` | **PIECE** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb640c, 4), (ram, 0xcb6408, 4)` | Concatenate two values into a larger one |
| 3 | `0x659470` | **PIECE** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6404, 4), (ram, 0xcb6400, 4)` | Concatenate two values into a larger one |
| 4 | `0x659470` | **PIECE** | `(ram, 0xcb63f8, 4)` | `(ram, 0xcb63fa, 2), (ram, 0xcb63f8, 2)` | Concatenate two values into a larger one |
| 5 | `0x659470` | **COPY** | `(ram, 0xcb63f8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 6 | `0x659470` | **COPY** | `(ram, 0xcb63fa, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 7 | `0x659470` | **PIECE** | `(ram, 0xcb63fc, 4)` | `(ram, 0xcb63fe, 2), (ram, 0xcb63fc, 2)` | Concatenate two values into a larger one |
| 8 | `0x659470` | **COPY** | `(ram, 0xcb63fc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 9 | `0x659470` | **COPY** | `(ram, 0xcb63fe, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 10 | `0x659470` | **PIECE** | `(ram, 0xcb63f0, 4)` | `(ram, 0xcb63f2, 2), (ram, 0xcb63f0, 2)` | Concatenate two values into a larger one |
| 11 | `0x659470` | **COPY** | `(ram, 0xcb63f0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 12 | `0x659470` | **COPY** | `(ram, 0xcb63f2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 13 | `0x659470` | **PIECE** | `(ram, 0xcb63f4, 4)` | `(ram, 0xcb63f6, 2), (ram, 0xcb63f4, 2)` | Concatenate two values into a larger one |
| 14 | `0x659470` | **COPY** | `(ram, 0xcb63f4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 15 | `0x659470` | **COPY** | `(ram, 0xcb63f6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 16 | `0x659470` | **PIECE** | `(ram, 0xcb6408, 4)` | `(ram, 0xcb640a, 2), (ram, 0xcb6408, 2)` | Concatenate two values into a larger one |
| 17 | `0x659470` | **COPY** | `(ram, 0xcb6408, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 18 | `0x659470` | **COPY** | `(ram, 0xcb640a, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 19 | `0x659470` | **PIECE** | `(ram, 0xcb640c, 4)` | `(ram, 0xcb640e, 2), (ram, 0xcb640c, 2)` | Concatenate two values into a larger one |
| 20 | `0x659470` | **COPY** | `(ram, 0xcb640c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 21 | `0x659470` | **COPY** | `(ram, 0xcb640e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 22 | `0x659470` | **PIECE** | `(ram, 0xcb6400, 4)` | `(ram, 0xcb6402, 2), (ram, 0xcb6400, 2)` | Concatenate two values into a larger one |
| 23 | `0x659470` | **COPY** | `(ram, 0xcb6400, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 24 | `0x659470` | **COPY** | `(ram, 0xcb6402, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 25 | `0x659470` | **PIECE** | `(ram, 0xcb6404, 4)` | `(ram, 0xcb6406, 2), (ram, 0xcb6404, 2)` | Concatenate two values into a larger one |
| 26 | `0x659470` | **COPY** | `(ram, 0xcb6404, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 27 | `0x659470` | **COPY** | `(ram, 0xcb6406, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 28 | `0x659474` | **PIECE** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6414, 4), (ram, 0xcb6410, 4)` | Concatenate two values into a larger one |
| 29 | `0x659474` | **PIECE** | `(ram, 0xcb6410, 4)` | `(ram, 0xcb6412, 2), (ram, 0xcb6410, 2)` | Concatenate two values into a larger one |
| 30 | `0x659474` | **COPY** | `(ram, 0xcb6410, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 31 | `0x659474` | **COPY** | `(ram, 0xcb6412, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 32 | `0x659474` | **PIECE** | `(ram, 0xcb6414, 4)` | `(ram, 0xcb6416, 2), (ram, 0xcb6414, 2)` | Concatenate two values into a larger one |
| 33 | `0x659474` | **COPY** | `(ram, 0xcb6414, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 34 | `0x659474` | **COPY** | `(ram, 0xcb6416, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 35 | `0x659488` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x1000002b, 8), (const, 0x8a, 2), (const...` | Direct function call |
| 36 | `0x659488` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x659488` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x659488` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x659488` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x659488` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x659488` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x659488` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x659488` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x659488` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x659488` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x659488` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x659498` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x10000033, 8), (const, 0xd, 2), (const,...` | Direct function call |
| 48 | `0x659498` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x659498` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x659498` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x659498` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x659498` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x659498` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x659498` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x659498` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x659498` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x659498` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x659498` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6594a8` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x1000003b, 8), (const, 0x4a, 2), (const...` | Direct function call |
| 60 | `0x6594a8` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6594a8` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6594a8` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6594a8` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6594a8` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6594a8` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6594a8` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6594a8` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6594a8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6594a8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6594a8` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6594d8` | **COPY** | `(ram, 0xcb6418, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 72 | `0x6594dc` | **COPY** | `(ram, 0xcb6430, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 73 | `0x6594e0` | **COPY** | `(ram, 0xcb6428, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 74 | `0x6594e4` | **COPY** | `(ram, 0xcb6420, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 75 | `0x6594e8` | **COPY** | `(ram, 0xcb6422, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 76 | `0x6594f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 77 | `0x6594f0` | **COPY** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8)` | Direct copy/assignment of a value |
| 78 | `0x6594f0` | **COPY** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8)` | Direct copy/assignment of a value |
| 79 | `0x6594f0` | **COPY** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8)` | Direct copy/assignment of a value |
| 80 | `0x6594f0` | **COPY** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8)` | Direct copy/assignment of a value |
| 81 | `0x6594f0` | **COPY** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8)` | Direct copy/assignment of a value |
| 82 | `0x6594f0` | **COPY** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8)` | Direct copy/assignment of a value |
| 83 | `0x6594f0` | **COPY** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2)` | Direct copy/assignment of a value |
| 84 | `0x6594f0` | **COPY** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1)` | Direct copy/assignment of a value |
| 85 | `0x6594f0` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |
| 86 | `0x6594f0` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 176 | Edges: 175

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x659450 | — |
| stmt_0 | StmtNode | assignment | 0x659470 | 0 |
| expr_1 | ExprNode | (ram, 0xcb63f8, 8) (ram, 0xcb63fc, 4), (ram, 0xcb63f8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x659470 | 1 |
| expr_3 | ExprNode | (ram, 0xcb63f0, 8) (ram, 0xcb63f4, 4), (ram, 0xcb63f0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x659470 | 2 |
| expr_5 | ExprNode | (ram, 0xcb6408, 8) (ram, 0xcb640c, 4), (ram, 0xcb6408, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x659470 | 3 |
| expr_7 | ExprNode | (ram, 0xcb6400, 8) (ram, 0xcb6404, 4), (ram, 0xcb6400, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x659470 | 4 |
| expr_9 | ExprNode | (ram, 0xcb63f8, 4) (ram, 0xcb63fa, 2), (ram, 0xcb63f8, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x659470 | 5 |
| expr_11 | ExprNode | (ram, 0xcb63f8, 2) (const, 0xffff, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x659470 | 6 |
| expr_13 | ExprNode | (ram, 0xcb63fa, 2) (const, 0x0, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x659470 | 7 |
| expr_15 | ExprNode | (ram, 0xcb63fc, 4) (ram, 0xcb63fe, 2), (ram, 0xcb63fc, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x659470 | 8 |
| expr_17 | ExprNode | (ram, 0xcb63fc, 2) (const, 0xffff, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x659470 | 9 |
| expr_19 | ExprNode | (ram, 0xcb63fe, 2) (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x659470 | 10 |
| expr_21 | ExprNode | (ram, 0xcb63f0, 4) (ram, 0xcb63f2, 2), (ram, 0xcb63f0, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x659470 | 11 |
| expr_23 | ExprNode | (ram, 0xcb63f0, 2) (const, 0xffff, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x659470 | 12 |
| expr_25 | ExprNode | (ram, 0xcb63f2, 2) (const, 0x0, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x659470 | 13 |
| expr_27 | ExprNode | (ram, 0xcb63f4, 4) (ram, 0xcb63f6, 2), (ram, 0xcb63f4, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x659470 | 14 |
| expr_29 | ExprNode | (ram, 0xcb63f4, 2) (const, 0xffff, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x659470 | 15 |
| expr_31 | ExprNode | (ram, 0xcb63f6, 2) (const, 0x0, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x659470 | 16 |
| expr_33 | ExprNode | (ram, 0xcb6408, 4) (ram, 0xcb640a, 2), (ram, 0xcb6408, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x659470 | 17 |
| expr_35 | ExprNode | (ram, 0xcb6408, 2) (const, 0xffff, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x659470 | 18 |
| expr_37 | ExprNode | (ram, 0xcb640a, 2) (const, 0x0, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x659470 | 19 |
| expr_39 | ExprNode | (ram, 0xcb640c, 4) (ram, 0xcb640e, 2), (ram, 0xcb640c, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x659470 | 20 |
| expr_41 | ExprNode | (ram, 0xcb640c, 2) (const, 0xffff, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x659470 | 21 |
| expr_43 | ExprNode | (ram, 0xcb640e, 2) (const, 0x0, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x659470 | 22 |
| expr_45 | ExprNode | (ram, 0xcb6400, 4) (ram, 0xcb6402, 2), (ram, 0xcb6400, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x659470 | 23 |
| expr_47 | ExprNode | (ram, 0xcb6400, 2) (const, 0xffff, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x659470 | 24 |
| expr_49 | ExprNode | (ram, 0xcb6402, 2) (const, 0x0, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x659470 | 25 |
| expr_51 | ExprNode | (ram, 0xcb6404, 4) (ram, 0xcb6406, 2), (ram, 0xcb6404, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x659470 | 26 |
| expr_53 | ExprNode | (ram, 0xcb6404, 2) (const, 0xffff, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x659470 | 27 |
| expr_55 | ExprNode | (ram, 0xcb6406, 2) (const, 0x0, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x659474 | 28 |
| expr_57 | ExprNode | (ram, 0xcb6410, 8) (ram, 0xcb6414, 4), (ram, 0xcb6410, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x659474 | 29 |
| expr_59 | ExprNode | (ram, 0xcb6410, 4) (ram, 0xcb6412, 2), (ram, 0xcb6410, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x659474 | 30 |
| expr_61 | ExprNode | (ram, 0xcb6410, 2) (const, 0xffff, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x659474 | 31 |
| expr_63 | ExprNode | (ram, 0xcb6412, 2) (const, 0x0, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x659474 | 32 |
| expr_65 | ExprNode | (ram, 0xcb6414, 4) (ram, 0xcb6416, 2), (ram, 0xcb6414, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x659474 | 33 |
| expr_67 | ExprNode | (ram, 0xcb6414, 2) (const, 0xffff, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x659474 | 34 |
| expr_69 | ExprNode | (ram, 0xcb6416, 2) (const, 0x0, 2) | — | — |
| stmt_70 | StmtNode | call | 0x659488 | 35 |
| expr_71 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x1000002b, 8), (const, 0x8a, 2), (const, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x659488 | 36 |
| expr_73 | ExprNode | (ram, 0xcb63f0, 8) (ram, 0xcb63f0, 8), (const, 0x27, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x659488 | 37 |
| expr_75 | ExprNode | (ram, 0xcb63f8, 8) (ram, 0xcb63f8, 8), (const, 0x27, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x659488 | 38 |
| expr_77 | ExprNode | (ram, 0xcb6400, 8) (ram, 0xcb6400, 8), (const, 0x27, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x659488 | 39 |
| expr_79 | ExprNode | (ram, 0xcb6408, 8) (ram, 0xcb6408, 8), (const, 0x27, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x659488 | 40 |
| expr_81 | ExprNode | (ram, 0xcb6410, 8) (ram, 0xcb6410, 8), (const, 0x27, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x659488 | 41 |
| expr_83 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x27, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x659488 | 42 |
| expr_85 | ExprNode | (ram, 0xcb6420, 2) (ram, 0xcb6420, 2), (const, 0x27, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x659488 | 43 |
| expr_87 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1), (const, 0x27, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x659488 | 44 |
| expr_89 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x27, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x659488 | 45 |
| expr_91 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x27, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x659488 | 46 |
| expr_93 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_94 | StmtNode | call | 0x659498 | 47 |
| expr_95 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x10000033, 8), (const, 0xd, 2), (const, 0x... | — | — |
| stmt_96 | StmtNode | assignment | 0x659498 | 48 |
| expr_97 | ExprNode | (ram, 0xcb63f0, 8) (ram, 0xcb63f0, 8), (const, 0x2c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x659498 | 49 |
| expr_99 | ExprNode | (ram, 0xcb63f8, 8) (ram, 0xcb63f8, 8), (const, 0x2c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x659498 | 50 |
| expr_101 | ExprNode | (ram, 0xcb6400, 8) (ram, 0xcb6400, 8), (const, 0x2c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x659498 | 51 |
| expr_103 | ExprNode | (ram, 0xcb6408, 8) (ram, 0xcb6408, 8), (const, 0x2c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x659498 | 52 |
| expr_105 | ExprNode | (ram, 0xcb6410, 8) (ram, 0xcb6410, 8), (const, 0x2c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x659498 | 53 |
| expr_107 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x2c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x659498 | 54 |
| expr_109 | ExprNode | (ram, 0xcb6420, 2) (ram, 0xcb6420, 2), (const, 0x2c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x659498 | 55 |
| expr_111 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1), (const, 0x2c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x659498 | 56 |
| expr_113 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x2c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x659498 | 57 |
| expr_115 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x2c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x659498 | 58 |
| expr_117 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_118 | StmtNode | call | 0x6594a8 | 59 |
| expr_119 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x1000003b, 8), (const, 0x4a, 2), (const, 0... | — | — |
| stmt_120 | StmtNode | assignment | 0x6594a8 | 60 |
| expr_121 | ExprNode | (ram, 0xcb63f0, 8) (ram, 0xcb63f0, 8), (const, 0x31, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6594a8 | 61 |
| expr_123 | ExprNode | (ram, 0xcb63f8, 8) (ram, 0xcb63f8, 8), (const, 0x31, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6594a8 | 62 |
| expr_125 | ExprNode | (ram, 0xcb6400, 8) (ram, 0xcb6400, 8), (const, 0x31, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6594a8 | 63 |
| expr_127 | ExprNode | (ram, 0xcb6408, 8) (ram, 0xcb6408, 8), (const, 0x31, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6594a8 | 64 |
| expr_129 | ExprNode | (ram, 0xcb6410, 8) (ram, 0xcb6410, 8), (const, 0x31, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6594a8 | 65 |
| expr_131 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x31, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6594a8 | 66 |
| expr_133 | ExprNode | (ram, 0xcb6420, 2) (ram, 0xcb6420, 2), (const, 0x31, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6594a8 | 67 |
| expr_135 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1), (const, 0x31, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6594a8 | 68 |
| expr_137 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x31, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6594a8 | 69 |
| expr_139 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x31, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6594a8 | 70 |
| expr_141 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6594d8 | 71 |
| expr_143 | ExprNode | (ram, 0xcb6418, 8) (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6594dc | 72 |
| expr_145 | ExprNode | (ram, 0xcb6430, 8) (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6594e0 | 73 |
| expr_147 | ExprNode | (ram, 0xcb6428, 8) (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6594e4 | 74 |
| expr_149 | ExprNode | (ram, 0xcb6420, 2) (const, 0x0, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x6594e8 | 75 |
| expr_151 | ExprNode | (ram, 0xcb6422, 1) (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | return | 0x6594f0 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6594f0 | 77 |
| expr_155 | ExprNode | (ram, 0xcb63f0, 8) (ram, 0xcb63f0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6594f0 | 78 |
| expr_157 | ExprNode | (ram, 0xcb63f8, 8) (ram, 0xcb63f8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6594f0 | 79 |
| expr_159 | ExprNode | (ram, 0xcb6400, 8) (ram, 0xcb6400, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6594f0 | 80 |
| expr_161 | ExprNode | (ram, 0xcb6408, 8) (ram, 0xcb6408, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6594f0 | 81 |
| expr_163 | ExprNode | (ram, 0xcb6410, 8) (ram, 0xcb6410, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6594f0 | 82 |
| expr_165 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6594f0 | 83 |
| expr_167 | ExprNode | (ram, 0xcb6420, 2) (ram, 0xcb6420, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x6594f0 | 84 |
| expr_169 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6594f0 | 85 |
| expr_171 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6594f0 | 86 |
| expr_173 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x659470 | (ram, 0xcb63f8, 8) = piece((ram, 0xcb63fc, 4), (ram, 0xcb63f8, 4)) | (ram, 0xcb63f8, 8) | (ram, 0xcb63fc, 4), (ram, 0xcb63f8, 4) | inferred |
| 1 | 0x659470 | (ram, 0xcb63f0, 8) = piece((ram, 0xcb63f4, 4), (ram, 0xcb63f0, 4)) | (ram, 0xcb63f0, 8) | (ram, 0xcb63f4, 4), (ram, 0xcb63f0, 4) | inferred |
| 2 | 0x659470 | (ram, 0xcb6408, 8) = piece((ram, 0xcb640c, 4), (ram, 0xcb6408, 4)) | (ram, 0xcb6408, 8) | (ram, 0xcb640c, 4), (ram, 0xcb6408, 4) | inferred |
| 3 | 0x659470 | (ram, 0xcb6400, 8) = piece((ram, 0xcb6404, 4), (ram, 0xcb6400, 4)) | (ram, 0xcb6400, 8) | (ram, 0xcb6404, 4), (ram, 0xcb6400, 4) | inferred |
| 4 | 0x659470 | (ram, 0xcb63f8, 4) = piece((ram, 0xcb63fa, 2), (ram, 0xcb63f8, 2)) | (ram, 0xcb63f8, 4) | (ram, 0xcb63fa, 2), (ram, 0xcb63f8, 2) | inferred |
| 5 | 0x659470 | (ram, 0xcb63f8, 2) = copy((const, 0xffff, 2)) | (ram, 0xcb63f8, 2) | (const, 0xffff, 2) | inferred |
| 6 | 0x659470 | (ram, 0xcb63fa, 2) = copy((const, 0x0, 2)) | (ram, 0xcb63fa, 2) | (const, 0x0, 2) | inferred |
| 7 | 0x659470 | (ram, 0xcb63fc, 4) = piece((ram, 0xcb63fe, 2), (ram, 0xcb63fc, 2)) | (ram, 0xcb63fc, 4) | (ram, 0xcb63fe, 2), (ram, 0xcb63fc, 2) | inferred |
| 8 | 0x659470 | (ram, 0xcb63fc, 2) = copy((const, 0xffff, 2)) | (ram, 0xcb63fc, 2) | (const, 0xffff, 2) | inferred |
| 9 | 0x659470 | (ram, 0xcb63fe, 2) = copy((const, 0x0, 2)) | (ram, 0xcb63fe, 2) | (const, 0x0, 2) | inferred |
| 10 | 0x659470 | (ram, 0xcb63f0, 4) = piece((ram, 0xcb63f2, 2), (ram, 0xcb63f0, 2)) | (ram, 0xcb63f0, 4) | (ram, 0xcb63f2, 2), (ram, 0xcb63f0, 2) | inferred |
| 11 | 0x659470 | (ram, 0xcb63f0, 2) = copy((const, 0xffff, 2)) | (ram, 0xcb63f0, 2) | (const, 0xffff, 2) | inferred |
| 12 | 0x659470 | (ram, 0xcb63f2, 2) = copy((const, 0x0, 2)) | (ram, 0xcb63f2, 2) | (const, 0x0, 2) | inferred |
| 13 | 0x659470 | (ram, 0xcb63f4, 4) = piece((ram, 0xcb63f6, 2), (ram, 0xcb63f4, 2)) | (ram, 0xcb63f4, 4) | (ram, 0xcb63f6, 2), (ram, 0xcb63f4, 2) | inferred |
| 14 | 0x659470 | (ram, 0xcb63f4, 2) = copy((const, 0xffff, 2)) | (ram, 0xcb63f4, 2) | (const, 0xffff, 2) | inferred |
| 15 | 0x659470 | (ram, 0xcb63f6, 2) = copy((const, 0x0, 2)) | (ram, 0xcb63f6, 2) | (const, 0x0, 2) | inferred |
| 16 | 0x659470 | (ram, 0xcb6408, 4) = piece((ram, 0xcb640a, 2), (ram, 0xcb6408, 2)) | (ram, 0xcb6408, 4) | (ram, 0xcb640a, 2), (ram, 0xcb6408, 2) | inferred |
| 17 | 0x659470 | (ram, 0xcb6408, 2) = copy((const, 0xffff, 2)) | (ram, 0xcb6408, 2) | (const, 0xffff, 2) | inferred |
| 18 | 0x659470 | (ram, 0xcb640a, 2) = copy((const, 0x0, 2)) | (ram, 0xcb640a, 2) | (const, 0x0, 2) | inferred |
| 19 | 0x659470 | (ram, 0xcb640c, 4) = piece((ram, 0xcb640e, 2), (ram, 0xcb640c, 2)) | (ram, 0xcb640c, 4) | (ram, 0xcb640e, 2), (ram, 0xcb640c, 2) | inferred |
| 20 | 0x659470 | (ram, 0xcb640c, 2) = copy((const, 0xffff, 2)) | (ram, 0xcb640c, 2) | (const, 0xffff, 2) | inferred |
| 21 | 0x659470 | (ram, 0xcb640e, 2) = copy((const, 0x0, 2)) | (ram, 0xcb640e, 2) | (const, 0x0, 2) | inferred |
| 22 | 0x659470 | (ram, 0xcb6400, 4) = piece((ram, 0xcb6402, 2), (ram, 0xcb6400, 2)) | (ram, 0xcb6400, 4) | (ram, 0xcb6402, 2), (ram, 0xcb6400, 2) | inferred |
| 23 | 0x659470 | (ram, 0xcb6400, 2) = copy((const, 0xffff, 2)) | (ram, 0xcb6400, 2) | (const, 0xffff, 2) | inferred |
| 24 | 0x659470 | (ram, 0xcb6402, 2) = copy((const, 0x0, 2)) | (ram, 0xcb6402, 2) | (const, 0x0, 2) | inferred |
| 25 | 0x659470 | (ram, 0xcb6404, 4) = piece((ram, 0xcb6406, 2), (ram, 0xcb6404, 2)) | (ram, 0xcb6404, 4) | (ram, 0xcb6406, 2), (ram, 0xcb6404, 2) | inferred |
| 26 | 0x659470 | (ram, 0xcb6404, 2) = copy((const, 0xffff, 2)) | (ram, 0xcb6404, 2) | (const, 0xffff, 2) | inferred |
| 27 | 0x659470 | (ram, 0xcb6406, 2) = copy((const, 0x0, 2)) | (ram, 0xcb6406, 2) | (const, 0x0, 2) | inferred |
| 28 | 0x659474 | (ram, 0xcb6410, 8) = piece((ram, 0xcb6414, 4), (ram, 0xcb6410, 4)) | (ram, 0xcb6410, 8) | (ram, 0xcb6414, 4), (ram, 0xcb6410, 4) | inferred |
| 29 | 0x659474 | (ram, 0xcb6410, 4) = piece((ram, 0xcb6412, 2), (ram, 0xcb6410, 2)) | (ram, 0xcb6410, 4) | (ram, 0xcb6412, 2), (ram, 0xcb6410, 2) | inferred |
| 30 | 0x659474 | (ram, 0xcb6410, 2) = copy((const, 0xffff, 2)) | (ram, 0xcb6410, 2) | (const, 0xffff, 2) | inferred |
| 31 | 0x659474 | (ram, 0xcb6412, 2) = copy((const, 0x0, 2)) | (ram, 0xcb6412, 2) | (const, 0x0, 2) | inferred |
| 32 | 0x659474 | (ram, 0xcb6414, 4) = piece((ram, 0xcb6416, 2), (ram, 0xcb6414, 2)) | (ram, 0xcb6414, 4) | (ram, 0xcb6416, 2), (ram, 0xcb6414, 2) | inferred |
| 33 | 0x659474 | (ram, 0xcb6414, 2) = copy((const, 0xffff, 2)) | (ram, 0xcb6414, 2) | (const, 0xffff, 2) | inferred |
| 34 | 0x659474 | (ram, 0xcb6416, 2) = copy((const, 0x0, 2)) | (ram, 0xcb6416, 2) | (const, 0x0, 2) | inferred |
| 35 | 0x659488 | (ram, 0x31a280, 8)((unique, 0x1000002b, 8), (const, 0x8a, 2), (const, 0x13, 2)) |  | (ram, 0x31a280, 8), (unique, 0x1000002b, 8), (const, 0x8a, 2), (con... | inferred |
| 36 | 0x659488 | (ram, 0xcb63f0, 8) = indirect((ram, 0xcb63f0, 8), (const, 0x27, 4)) | (ram, 0xcb63f0, 8) | (ram, 0xcb63f0, 8), (const, 0x27, 4) | inferred |
| 37 | 0x659488 | (ram, 0xcb63f8, 8) = indirect((ram, 0xcb63f8, 8), (const, 0x27, 4)) | (ram, 0xcb63f8, 8) | (ram, 0xcb63f8, 8), (const, 0x27, 4) | inferred |
| 38 | 0x659488 | (ram, 0xcb6400, 8) = indirect((ram, 0xcb6400, 8), (const, 0x27, 4)) | (ram, 0xcb6400, 8) | (ram, 0xcb6400, 8), (const, 0x27, 4) | inferred |
| 39 | 0x659488 | (ram, 0xcb6408, 8) = indirect((ram, 0xcb6408, 8), (const, 0x27, 4)) | (ram, 0xcb6408, 8) | (ram, 0xcb6408, 8), (const, 0x27, 4) | inferred |
| 40 | 0x659488 | (ram, 0xcb6410, 8) = indirect((ram, 0xcb6410, 8), (const, 0x27, 4)) | (ram, 0xcb6410, 8) | (ram, 0xcb6410, 8), (const, 0x27, 4) | inferred |
| 41 | 0x659488 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x27, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x27, 4) | inferred |
| 42 | 0x659488 | (ram, 0xcb6420, 2) = indirect((ram, 0xcb6420, 2), (const, 0x27, 4)) | (ram, 0xcb6420, 2) | (ram, 0xcb6420, 2), (const, 0x27, 4) | inferred |
| 43 | 0x659488 | (ram, 0xcb6422, 1) = indirect((ram, 0xcb6422, 1), (const, 0x27, 4)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1), (const, 0x27, 4) | inferred |
| 44 | 0x659488 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x27, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x27, 4) | inferred |
| 45 | 0x659488 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x27, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x27, 4) | inferred |
| 46 | 0x659488 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 47 | 0x659498 | (ram, 0x31a280, 8)((unique, 0x10000033, 8), (const, 0xd, 2), (const, 0x12, 2)) |  | (ram, 0x31a280, 8), (unique, 0x10000033, 8), (const, 0xd, 2), (cons... | inferred |
| 48 | 0x659498 | (ram, 0xcb63f0, 8) = indirect((ram, 0xcb63f0, 8), (const, 0x2c, 4)) | (ram, 0xcb63f0, 8) | (ram, 0xcb63f0, 8), (const, 0x2c, 4) | inferred |
| 49 | 0x659498 | (ram, 0xcb63f8, 8) = indirect((ram, 0xcb63f8, 8), (const, 0x2c, 4)) | (ram, 0xcb63f8, 8) | (ram, 0xcb63f8, 8), (const, 0x2c, 4) | inferred |
| 50 | 0x659498 | (ram, 0xcb6400, 8) = indirect((ram, 0xcb6400, 8), (const, 0x2c, 4)) | (ram, 0xcb6400, 8) | (ram, 0xcb6400, 8), (const, 0x2c, 4) | inferred |
| 51 | 0x659498 | (ram, 0xcb6408, 8) = indirect((ram, 0xcb6408, 8), (const, 0x2c, 4)) | (ram, 0xcb6408, 8) | (ram, 0xcb6408, 8), (const, 0x2c, 4) | inferred |
| 52 | 0x659498 | (ram, 0xcb6410, 8) = indirect((ram, 0xcb6410, 8), (const, 0x2c, 4)) | (ram, 0xcb6410, 8) | (ram, 0xcb6410, 8), (const, 0x2c, 4) | inferred |
| 53 | 0x659498 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x2c, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x2c, 4) | inferred |
| 54 | 0x659498 | (ram, 0xcb6420, 2) = indirect((ram, 0xcb6420, 2), (const, 0x2c, 4)) | (ram, 0xcb6420, 2) | (ram, 0xcb6420, 2), (const, 0x2c, 4) | inferred |
| 55 | 0x659498 | (ram, 0xcb6422, 1) = indirect((ram, 0xcb6422, 1), (const, 0x2c, 4)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1), (const, 0x2c, 4) | inferred |
| 56 | 0x659498 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x2c, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x2c, 4) | inferred |
| 57 | 0x659498 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x2c, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x2c, 4) | inferred |
| 58 | 0x659498 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 59 | 0x6594a8 | (ram, 0x31a280, 8)((unique, 0x1000003b, 8), (const, 0x4a, 2), (const, 0x11, 2)) |  | (ram, 0x31a280, 8), (unique, 0x1000003b, 8), (const, 0x4a, 2), (con... | inferred |
| 60 | 0x6594a8 | (ram, 0xcb63f0, 8) = indirect((ram, 0xcb63f0, 8), (const, 0x31, 4)) | (ram, 0xcb63f0, 8) | (ram, 0xcb63f0, 8), (const, 0x31, 4) | inferred |
| 61 | 0x6594a8 | (ram, 0xcb63f8, 8) = indirect((ram, 0xcb63f8, 8), (const, 0x31, 4)) | (ram, 0xcb63f8, 8) | (ram, 0xcb63f8, 8), (const, 0x31, 4) | inferred |
| 62 | 0x6594a8 | (ram, 0xcb6400, 8) = indirect((ram, 0xcb6400, 8), (const, 0x31, 4)) | (ram, 0xcb6400, 8) | (ram, 0xcb6400, 8), (const, 0x31, 4) | inferred |
| 63 | 0x6594a8 | (ram, 0xcb6408, 8) = indirect((ram, 0xcb6408, 8), (const, 0x31, 4)) | (ram, 0xcb6408, 8) | (ram, 0xcb6408, 8), (const, 0x31, 4) | inferred |
| 64 | 0x6594a8 | (ram, 0xcb6410, 8) = indirect((ram, 0xcb6410, 8), (const, 0x31, 4)) | (ram, 0xcb6410, 8) | (ram, 0xcb6410, 8), (const, 0x31, 4) | inferred |
| 65 | 0x6594a8 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x31, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x31, 4) | inferred |
| 66 | 0x6594a8 | (ram, 0xcb6420, 2) = indirect((ram, 0xcb6420, 2), (const, 0x31, 4)) | (ram, 0xcb6420, 2) | (ram, 0xcb6420, 2), (const, 0x31, 4) | inferred |
| 67 | 0x6594a8 | (ram, 0xcb6422, 1) = indirect((ram, 0xcb6422, 1), (const, 0x31, 4)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1), (const, 0x31, 4) | inferred |
| 68 | 0x6594a8 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x31, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x31, 4) | inferred |
| 69 | 0x6594a8 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x31, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x31, 4) | inferred |
| 70 | 0x6594a8 | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 71 | 0x6594d8 | (ram, 0xcb6418, 8) = copy((const, 0x0, 8)) | (ram, 0xcb6418, 8) | (const, 0x0, 8) | inferred |
| 72 | 0x6594dc | (ram, 0xcb6430, 8) = copy((const, 0x0, 8)) | (ram, 0xcb6430, 8) | (const, 0x0, 8) | inferred |
| 73 | 0x6594e0 | (ram, 0xcb6428, 8) = copy((const, 0x0, 8)) | (ram, 0xcb6428, 8) | (const, 0x0, 8) | inferred |
| 74 | 0x6594e4 | (ram, 0xcb6420, 2) = copy((const, 0x0, 2)) | (ram, 0xcb6420, 2) | (const, 0x0, 2) | inferred |
| 75 | 0x6594e8 | (ram, 0xcb6422, 1) = copy((const, 0x0, 1)) | (ram, 0xcb6422, 1) | (const, 0x0, 1) | inferred |
| 76 | 0x6594f0 | return  |  | (const, 0x0, 8) | inferred |
| 77 | 0x6594f0 | (ram, 0xcb63f0, 8) = copy((ram, 0xcb63f0, 8)) | (ram, 0xcb63f0, 8) | (ram, 0xcb63f0, 8) | inferred |
| 78 | 0x6594f0 | (ram, 0xcb63f8, 8) = copy((ram, 0xcb63f8, 8)) | (ram, 0xcb63f8, 8) | (ram, 0xcb63f8, 8) | inferred |
| 79 | 0x6594f0 | (ram, 0xcb6400, 8) = copy((ram, 0xcb6400, 8)) | (ram, 0xcb6400, 8) | (ram, 0xcb6400, 8) | inferred |
| 80 | 0x6594f0 | (ram, 0xcb6408, 8) = copy((ram, 0xcb6408, 8)) | (ram, 0xcb6408, 8) | (ram, 0xcb6408, 8) | inferred |
| 81 | 0x6594f0 | (ram, 0xcb6410, 8) = copy((ram, 0xcb6410, 8)) | (ram, 0xcb6410, 8) | (ram, 0xcb6410, 8) | inferred |
| 82 | 0x6594f0 | (ram, 0xcb6418, 8) = copy((ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8) | inferred |
| 83 | 0x6594f0 | (ram, 0xcb6420, 2) = copy((ram, 0xcb6420, 2)) | (ram, 0xcb6420, 2) | (ram, 0xcb6420, 2) | inferred |
| 84 | 0x6594f0 | (ram, 0xcb6422, 1) = copy((ram, 0xcb6422, 1)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1) | inferred |
| 85 | 0x6594f0 | (ram, 0xcb6428, 8) = copy((ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8) | inferred |
| 86 | 0x6594f0 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x659450\n0x6594f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x659450 | 0x6594f0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x659450\n0x6594f3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x659450 | 0x6594f3 | 41 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a280, 8) |
| call_arg | callee: (ram, 0x31a280, 8) |
| call_arg | callee: (ram, 0x31a280, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StaticInitialise["StaticInitialise"]
    LoadSoundBank_callee["LoadSoundBank"]
    StaticInitialise -->|"call"| LoadSoundBank_callee
    LoadSoundBank_callee["LoadSoundBank"]
    StaticInitialise -->|"call"| LoadSoundBank_callee
    LoadSoundBank_callee["LoadSoundBank"]
    StaticInitialise -->|"call"| LoadSoundBank_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x659488` | No | Yes | LoadSoundBank |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x659498` | No | Yes | LoadSoundBank |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x6594a8` | No | Yes | LoadSoundBank |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b578` | — | — | INDIRECTION | No | Yes |
| `0x8dc458` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEVehicleAudioEntity::StaticInitialise | CAEVehicleAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
