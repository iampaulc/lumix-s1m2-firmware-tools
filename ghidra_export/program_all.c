// Open Camera Firmware - Full Decompiled Program (05_program.bin)
// Total functions: 8

// === UndefinedInstruction @ 0x00000004 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void UndefinedInstruction(void)

{
  undefined1 *unaff_r9;
  undefined4 in_r12;
  undefined1 unaff_lr;
  bool in_NG;
  char in_OV;
  undefined4 in_cr6;
  
  if (in_NG) {
    *unaff_r9 = unaff_lr;
    coprocessor_store(0xb,in_cr6,in_r12);
  }
  if (in_NG == (bool)in_OV) {
    FUN_013b173c();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === SupervisorCall @ 0x00000008 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void SupervisorCall(void)

{
  undefined1 *unaff_r9;
  undefined4 in_r12;
  undefined1 unaff_lr;
  bool in_NG;
  char in_OV;
  undefined4 in_cr6;
  
  if (in_NG) {
    *unaff_r9 = unaff_lr;
    coprocessor_store(0xb,in_cr6,in_r12);
  }
  if (in_NG == (bool)in_OV) {
    FUN_013b173c();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === PrefetchAbort @ 0x0000000c (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void PrefetchAbort(void)

{
  undefined1 *unaff_r9;
  undefined4 in_r12;
  undefined1 unaff_lr;
  bool in_NG;
  char in_OV;
  undefined4 in_cr6;
  
  if (in_NG) {
    *unaff_r9 = unaff_lr;
    coprocessor_store(0xb,in_cr6,in_r12);
  }
  if (in_NG == (bool)in_OV) {
    FUN_013b173c();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === DataAbort @ 0x00000010 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void DataAbort(void)

{
  undefined4 in_r12;
  bool in_NG;
  char in_OV;
  undefined4 in_cr6;
  
  if (in_NG) {
    coprocessor_store(0xb,in_cr6,in_r12);
  }
  if (in_NG == (bool)in_OV) {
    FUN_013b173c();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === NotUsed @ 0x00000014 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void NotUsed(void)

{
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    FUN_013b173c();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FIQ @ 0x0000001c (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void FIQ(void)

{
  char in_NG;
  char in_OV;
  
  if (in_NG != in_OV) {
    FUN_00b4c420();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_00b4c420 @ 0x00b4c420 (size=8) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_00b4c420(int param_1)

{
  uint unaff_r5;
  uint uVar1;
  uint unaff_r11;
  char in_NG;
  bool in_ZR;
  char in_OV;
  bool bVar2;
  
  bVar2 = false;
  if (in_ZR) {
    uVar1 = unaff_r5 & ~(param_1 >> (unaff_r11 & 0xff));
    in_NG = (int)uVar1 < 0;
    bVar2 = uVar1 == 0;
  }
  if (!bVar2 && in_NG == in_OV) {
    software_interrupt(0x1d3ddd);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_013b173c @ 0x013b173c (size=8) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_013b173c(void)

{
  undefined4 unaff_r4;
  bool in_CY;
  bool in_OV;
  undefined4 in_cr5;
  
  if (in_CY) {
    coprocessor_store(8,in_cr5,unaff_r4);
  }
  if (in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


